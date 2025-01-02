# SEMAPHORE

Un **sémaphore** (proposé par **Edsger Dijkstra**) est un mécanisme de synchronisation utilisé en programmation pour contrôler l'accès à une ressource partagée, en particulier dans des environnements concurrents où plusieurs threads ou processus peuvent vouloir accéder à cette ressource.

----------

## **1. Qu'est-ce qu'un sémaphore ?**

### Définition :

-   Un sémaphore est une variable spéciale (non négative) partagée qui est utilisée pour gérer l'accès concurrent à des ressources partagées.
-   Contrairement à un mutex (qui est un verrou binaire), un sémaphore est basé sur un **compteur** :
    -   Le **compteur** représente le nombre de ressources disponibles.
    -   Quand une tâche utilise une ressource, le compteur est **décrémenté**.
    -   Quand une tâche libère une ressource, le compteur est **incrémenté**.
- Un sémaphore **_S_** est une variable entière qui, en dehors de son initialisation, est uniquement accessible via deux opérations atomiques standard : **wait()** et **signal()**.
	- **wait()** -> **P** [Viens du mot Allemand **proberen**, qui signifie **à tester**]
	- **signal()** -> **V** [Viens du mot Allemand **verhogen**, qui signifie **à incrémenter**]

### Types de sémaphores :

1.  **Sémaphore binaire** :
    
    -   Il fonctionne comme un verrou (valeurs possibles : 0 ou 1).
    -   Utilisé pour permettre ou bloquer l'accès à une ressource.

2.  **Sémaphore comptant** :
    
    -   Le compteur peut être supérieur à 1.
    -   Utilisé pour gérer un certain nombre de ressources identiques.

----------

## **2. Pourquoi utilise-t-on des sémaphores ?**

Les sémaphores sont utilisés pour :

1.  **Contrôler l'accès aux ressources partagées :**
    
    -   Exemple : Une imprimante partagée par plusieurs utilisateurs.
    -   Objectif : Empêcher plusieurs processus d'utiliser l'imprimante en même temps.
2.  **Synchronisation entre threads ou processus :**
    
    -   Exemple : S'assurer qu'une tâche démarre seulement après qu'une autre tâche ait terminé.

----------

## **3. Fonctionnement du sémaphore**

### Opérations principales :

1.  **`wait()` (ou `P` en notation classique) :**
    
    -   Vérifie si une ressource est disponible :
        -   Si le compteur > 0, il est décrémenté et la tâche peut continuer.
        -   Si le compteur = 0, la tâche est bloquée jusqu'à ce qu'une ressource soit libérée.
2.  **`signal()` (ou `V` en notation classique) :**
    
    -   Libère une ressource :
        -   Incrémente le compteur.
        -   Réveille une tâche bloquée si le compteur était à 0.

----------

## **4. Sémaphore en C (avec POSIX)**

En C, les sémaphores sont gérés avec la bibliothèque POSIX (`#include <semaphore.h>`). Voici deux exemples pratiques.

----------

### **Exemple 1 : Contrôler l'accès à une ressource partagée**

Cet exemple simule un problème classique de gestion de ressources limitées (par exemple, un nombre fixe de connexions à une base de données).

```c
#include <pthread.h>
#include <semaphore.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

#define NUM_THREADS 5
#define NUM_RESOURCES 3 // Nombre de ressources disponibles

sem_t semaphore; // Déclaration du sémaphore

void* thread_function(void* arg) {
    int thread_id = *(int*)arg;

    printf("Thread %d : attend une ressource.\n", thread_id);
    sem_wait(&semaphore); // Attendre une ressource disponible
    printf("Thread %d : utilise une ressource.\n", thread_id);

    sleep(2); // Simuler une tâche nécessitant la ressource

    printf("Thread %d : libère la ressource.\n", thread_id);
    sem_post(&semaphore); // Libérer la ressource

    return NULL;
}

int main() {
    pthread_t threads[NUM_THREADS];
    int thread_ids[NUM_THREADS];

    // Initialisation du sémaphore avec NUM_RESOURCES
    sem_init(&semaphore, 0, NUM_RESOURCES);

    // Création des threads
    for (int i = 0; i < NUM_THREADS; i++) {
        thread_ids[i] = i + 1;
        if (pthread_create(&threads[i], NULL, thread_function, &thread_ids[i]) != 0) {
            perror("Erreur lors de la création du thread");
            exit(EXIT_FAILURE);
        }
    }

    // Attente de la fin des threads
    for (int i = 0; i < NUM_THREADS; i++) {
        pthread_join(threads[i], NULL);
    }

    // Destruction du sémaphore
    sem_destroy(&semaphore);

    printf("Tous les threads ont terminé.\n");
    return 0;
}

```

----------

<br/>

### **Explication :**

1.  Le sémaphore est initialisé avec **3 ressources disponibles** (`NUM_RESOURCES`).
2.  Quand un thread veut utiliser une ressource, il appelle `sem_wait()` :
    -   S'il y a des ressources disponibles, il en prend une.
    -   Sinon, il est bloqué jusqu'à ce qu'une ressource soit libérée.
3.  Après utilisation, le thread appelle `sem_post()` pour libérer une ressource.
4.  Cela garantit que seuls 3 threads maximum accèdent à la ressource en même temps.

----------

### **Exemple 2 : Synchronisation entre threads**

Cet exemple montre comment un thread peut attendre un événement produit par un autre thread (par exemple, un producteur et un consommateur).

```c
#include <pthread.h>
#include <semaphore.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

sem_t sem_producer; // Sémaphore pour le producteur
sem_t sem_consumer; // Sémaphore pour le consommateur

void* producer(void* arg) {
    for (int i = 0; i < 5; i++) {
        sleep(1); // Simuler une production lente
        printf("Producteur : produit l'élément %d.\n", i + 1);
        sem_post(&sem_consumer); // Signaler au consommateur qu'un élément est prêt
        sem_wait(&sem_producer); // Attendre que le consommateur ait consommé
    }
    return NULL;
}

void* consumer(void* arg) {
    for (int i = 0; i < 5; i++) {
        sem_wait(&sem_consumer); // Attendre un élément produit
        printf("Consommateur : consomme l'élément %d.\n", i + 1);
        sem_post(&sem_producer); // Signaler au producteur que l'élément a été consommé
    }
    return NULL;
}

int main() {
    pthread_t producer_thread, consumer_thread;

    // Initialisation des sémaphores
    sem_init(&sem_producer, 0, 0);
    sem_init(&sem_consumer, 0, 0);

    // Création des threads
    pthread_create(&producer_thread, NULL, producer, NULL);
    pthread_create(&consumer_thread, NULL, consumer, NULL);

    // Attente de la fin des threads
    pthread_join(producer_thread, NULL);
    pthread_join(consumer_thread, NULL);

    // Destruction des sémaphores
    sem_destroy(&sem_producer);
    sem_destroy(&sem_consumer);

    printf("Production et consommation terminées.\n");
    return 0;
}

```

----------

### **Explication :**

1.  Le producteur produit des éléments et signale au consommateur avec `sem_post(&sem_consumer)`.
2.  Le consommateur attend qu'un élément soit prêt avec `sem_wait(&sem_consumer)`.
3.  Une fois que le consommateur a terminé, il signale au producteur avec `sem_post(&sem_producer)`.

----------

## **5. Cas réels d'utilisation des sémaphores**

1.  **Serveur de connexion limitée :**
    
    -   Un serveur web qui ne peut gérer qu'un nombre limité de connexions simultanées utilise un sémaphore pour contrôler le nombre de clients connectés.
2.  **Producteur-consommateur :**
    
    -   Une file d'attente de tâches où un thread producteur ajoute des tâches et un thread consommateur les traite en synchronisation avec un sémaphore.

Les sémaphores sont essentiels pour garantir un accès sûr et synchronisé aux ressources partagées tout en évitant les conflits.

---

<br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/>

# MUTEX

Un **mutex** (abréviation de **Mutual Exclusion**) est un mécanisme de synchronisation utilisé en programmation concurrente pour éviter que plusieurs threads ou processus n'accèdent simultanément à une ressource partagée. Il garantit qu'un seul thread ou processus peut accéder à la ressource protégée à un moment donné.

----------

### **Caractéristiques principales d'un Mutex**

1.  **Exclusion mutuelle** :
    
    -   Un mutex empêche plusieurs threads d'accéder à une section critique en même temps.
    -   Lorsqu'un thread verrouille un mutex, les autres threads doivent attendre que ce mutex soit libéré avant de pouvoir l'acquérir.
2.  **Verrouillage et déverrouillage** :
    
    -   Un thread verrouille le mutex avant d'accéder à une ressource partagée et le déverrouille une fois qu'il a terminé son travail.
    -   Si un autre thread essaie de verrouiller un mutex déjà verrouillé, il est bloqué jusqu'à ce que le mutex soit déverrouillé.
3.  **Usage par thread unique** :
    
    -   Seul le thread qui a verrouillé le mutex peut le déverrouiller.
4.  **Threads uniquement** (généralement) :
    
    -   Contrairement à d'autres mécanismes comme les sémaphores, un mutex est généralement utilisé pour synchroniser les threads d'un même processus et non des processus distincts.

----------

### **Fonctionnement d'un Mutex**

Un mutex est basé sur deux opérations atomiques :

-   **lock()** : Le thread tente de verrouiller le mutex. Si le mutex est déjà verrouillé, le thread se met en attente.
-   **unlock()** : Le thread libère le mutex, permettant à un autre thread en attente de l'acquérir.

#### **Cycle typique d'utilisation :**

1.  Un thread verrouille le mutex avant d'accéder à une ressource partagée.
2.  Le thread effectue son travail dans la section critique.
3.  Le thread déverrouille le mutex pour que d'autres threads puissent accéder à la ressource.

----------

### **Exemple en C avec `pthread_mutex_t`**

#### Exemple simple pour protéger une variable partagée :

```c
#include <stdio.h>
#include <pthread.h>

pthread_mutex_t mutex;  // Déclaration d'un mutex
int shared_data = 0;    // Ressource partagée

void* thread_function(void* arg) {
    pthread_mutex_lock(&mutex);   // Verrouiller le mutex
    shared_data++;                // Accès à la ressource partagée
    printf("Thread %ld: shared_data = %d\n", (long)arg, shared_data);
    pthread_mutex_unlock(&mutex); // Déverrouiller le mutex
    return NULL;
}

int main() {
    pthread_t threads[5];

    pthread_mutex_init(&mutex, NULL);  // Initialiser le mutex

    // Créer des threads
    for (long i = 0; i < 5; i++) {
        pthread_create(&threads[i], NULL, thread_function, (void*)i);
    }

    // Attendre que les threads se terminent
    for (int i = 0; i < 5; i++) {
        pthread_join(threads[i], NULL);
    }

    pthread_mutex_destroy(&mutex);  // Détruire le mutex

    return 0;
}

```

#### **Explication :**

1.  La variable partagée `shared_data` est protégée par le mutex `mutex`.
2.  Chaque thread verrouille le mutex avant de modifier `shared_data`.
3.  Une fois l'opération terminée, le thread déverrouille le mutex.
4.  Cela garantit qu'un seul thread accède à `shared_data` à la fois.

### **Avantages des Mutex**

-   **Simplicité** : Les mutex offrent un mécanisme simple pour protéger les ressources partagées.
-   **Performance** : En limitant l'accès à une seule ressource, ils réduisent les conflits et les corruptions de données.

### **Limites des Mutex**

1.  **Blocage possible** :
    -   Si un thread oublie de déverrouiller un mutex, d'autres threads peuvent rester bloqués indéfiniment.
2.  **Deadlock** :
    -   Si plusieurs threads attendent mutuellement que l'autre libère un mutex, un **blocage permanent (deadlock)** peut survenir.
3.  **Usage limité** :
    -   Un mutex est principalement conçu pour synchroniser les threads au sein d'un même processus.

----------

### **Résumé**

Un mutex est un mécanisme essentiel pour la synchronisation des threads dans les environnements concurrents. Il garantit que les sections critiques sont exécutées de manière exclusive, ce qui protège les données partagées contre les corruptions ou les conflits.

<br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/>

# SEMAPHORE VS MUTEX

Les sémaphores et les mutex sont des mécanismes utilisés pour gérer la synchronisation entre les threads ou processus concurrents. Bien qu'ils aient des objectifs similaires, ils présentent des différences fondamentales. Voici une comparaison détaillée :

### **1. Mutex (Mutual Exclusion)**

#### **Caractéristiques :**

-   Un **mutex** est un verrou binaire utilisé pour protéger une section critique afin qu’un seul thread puisse y accéder à la fois.
-   Il est associé à une seule ressource ou section critique.
-   Seul le thread qui a verrouillé le mutex peut le déverrouiller.
-   Fonctionne uniquement entre les threads d’un même processus (dans la plupart des implémentations).

#### **Fonctionnement :**

-   **lock()** : Un thread acquiert le mutex. Si le mutex est déjà verrouillé, le thread se met en attente jusqu'à ce qu'il soit disponible.
-   **unlock()** : Le thread libère le mutex pour permettre à un autre thread de l'acquérir.

#### **Cas d’utilisation :**

-   Protéger des ressources partagées telles que des fichiers ou des données globales.

<br/><br/><br/><br/><br/>

#### **Exemple en pseudo-code :**

```c
pthread_mutex_t mutex;

pthread_mutex_lock(&mutex); // Accès exclusif à la section critique
// Section critique
pthread_mutex_unlock(&mutex); // Libération du verrou

```

### **2. Sémaphore**

#### **Caractéristiques :**

-   Un **sémaphore** est une variable de compteur qui peut prendre une valeur supérieure à 1.
-   Peut être utilisé pour contrôler l'accès à une ressource partagée avec **n** instances.
-   Il existe deux types :
    -   **Sémaphore binaire** : Fonctionne comme un mutex (valeurs 0 et 1 uniquement).
    -   **Sémaphore comptant** : Permet à plusieurs threads/processus d'accéder simultanément à une ressource (valeur >= 0).
-   Les sémaphores peuvent être utilisés entre processus différents.

#### **Fonctionnement :**

-   **wait() (ou P)** : Diminue le compteur du sémaphore. Si le compteur est à 0, le thread/processus se met en attente.
-   **signal() (ou V)** : Augmente le compteur du sémaphore et réveille un thread/processus en attente si nécessaire.

#### **Cas d’utilisation :**

-   Limiter l'accès à un pool de ressources (exemple : n connexions à une base de données).
-   Synchronisation entre processus ou threads.

#### **Exemple en pseudo-code :**

```c
sem_t semaphore;

sem_wait(&semaphore); // Décrémentation : Accès à une ressource
// Section critique
sem_post(&semaphore); // Incrémentation : Libération de la ressource

```

### **Différences principales :**

| **Aspect** | **Mutex** | **Sémaphore** |
|-|-|-|
| **Nature** | Binaire (0 ou 1) | Compteur (valeur >= 0) |
| **Objectif** | Exclusivité pour une seule ressource | Accès contrôlé à plusieurs ressources |
| **Possibilité de signaler** | Uniquement déverrouillé par le thread qui l'a verrouillé | Peut être signalé par n'importe quel thread/processus |
| **Complexité** | Simple : verrouiller/déverrouiller | Plus flexible : compteur, synchronisation |
| **Utilisation interprocessus** | Non (en général) | Oui |
| **Exemple d’application** | Protéger un fichier global | Contrôler un pool de threads/processus |

### **Résumé**

-   **Utilisez un mutex** si vous avez besoin de protéger une seule ressource critique avec un accès exclusif.
-   **Utilisez un sémaphore** si vous devez gérer l'accès à plusieurs instances d'une ressource ou synchroniser des processus/threads.

