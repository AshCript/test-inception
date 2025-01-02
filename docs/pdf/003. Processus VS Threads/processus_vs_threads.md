# PROCESSUS VS THREADS.

Les **processus** et les **threads** sont deux concepts fondamentaux en informatique, utilisés pour exécuter des tâches. Bien qu'ils soient étroitement liés, ils diffèrent dans leur fonctionnement, leur utilisation et leur gestion. Voici une explication détaillée de leurs différences.

### **1. Définition**

-   **Processus** :  
    Un processus est une instance d'un programme en cours d'exécution. Chaque processus possède son propre espace mémoire et ses ressources. Il est isolé des autres processus pour garantir la stabilité et la sécurité du système.
    
-   **Thread** :  
    Un thread (ou fil d'exécution) est une unité d'exécution plus légère et plus petite à l'intérieur d'un processus. Tous les threads d'un même processus partagent le même espace mémoire et les mêmes ressources.
    
### **2. Espace mémoire**

-   **Processus** :  
    Chaque processus a son propre espace mémoire distinct (pile, tas, code, données). Les processus ne partagent pas de mémoire, sauf si une méthode explicite de communication interprocessus (IPC) est utilisée, comme les tubes, les sockets ou la mémoire partagée.
    
-   **Thread** :  
    Les threads d'un même processus partagent l'espace mémoire et les ressources du processus parent. Cela inclut les variables globales et le tas (heap), bien que chaque thread ait sa propre pile (stack).

<br/>

### **3. Communication**

-   **Processus** :  
    La communication entre processus (IPC) est généralement complexe et coûteuse en termes de performance (ex. : mémoire partagée, pipes, sockets).
    
-   **Thread** :  
    La communication entre threads est plus rapide et plus simple, car ils partagent la mémoire du processus. Cependant, cela peut entraîner des problèmes comme des **conditions de concurrence** ou des **data races** si la synchronisation est mal gérée.

### **4. Isolation**

-   **Processus** :  
    Les processus sont isolés les uns des autres. Un problème dans un processus n'affecte généralement pas les autres processus.
    
-   **Thread** :  
    Les threads ne sont pas isolés. Un crash ou un bug dans un thread peut affecter tout le processus et ses autres threads.

### **5. Création et gestion**

-   **Processus** :
    
    -   La création d'un processus est coûteuse, car il faut allouer un espace mémoire distinct et initialiser les ressources.
    -   Exemples de fonctions : `fork()` (Unix/Linux), `CreateProcess()` (Windows).
-   **Thread** :
    
    -   La création d'un thread est plus rapide et consomme moins de ressources, car les threads partagent déjà l'espace mémoire.
    -   Exemples de fonctions : `pthread_create()` (POSIX), `CreateThread()` (Windows).

### **6. Performances**

-   **Processus** :  
    Les processus sont plus lourds et plus lents à créer, car ils nécessitent plus de ressources. Cependant, ils offrent une meilleure isolation.
    
-   **Thread** :  
    Les threads sont plus légers et plus rapides. Ils sont particulièrement utiles pour les tâches parallèles nécessitant un partage de données.

### **7. Exemples d'utilisation**

#### **Processus**

1.  **Navigateur web** :  
    Les navigateurs modernes (comme Chrome) utilisent un processus par onglet. Si un onglet plante, cela n'affecte pas les autres onglets ou le navigateur lui-même.
    
2.  **Serveurs** :  
    Un serveur peut créer un nouveau processus pour chaque client, garantissant l'isolation des connexions.

#### **Threads**

1.  **Jeux vidéo** :  
    Un jeu vidéo peut avoir plusieurs threads pour gérer les graphismes, la physique, et les entrées utilisateur en parallèle.
    
2.  **Serveurs multi-threadés** :  
    Un serveur web peut créer un thread par connexion client pour traiter les requêtes simultanément.
    
<br/><br/><br/><br/>

### **Tableau récapitulatif**

| **Aspect** | **Processus**| **Thread** |
|:-:|-|-|
| **Espace mémoire** | Séparé | Partagé (avec pile propre par thread) |
| **Communication**| Lente et complexe (IPC) | Rapide (partage mémoire) |
| **Isolation** | Forte | Faible (partage de mémoire) |
| **Création** | Plus lente et coûteuse | Plus rapide et légère |
| **Impact des bugs** | N'affecte pas d'autres processus | Peut affecter tout le processus |
| **Utilisation typique** | Isolation forte, programmes distincts | Tâches parallèles, calculs simultanés |

### **Conclusion**

-   **Utilisez un processus** lorsque l'isolation est critique, par exemple pour des tâches totalement indépendantes ou nécessitant une haute sécurité (navigateurs, services système, etc.).
-   **Utilisez des threads** lorsque des tâches nécessitent une collaboration intensive (partage de données) ou pour maximiser les performances grâce au parallélisme (jeux, serveurs, calcul scientifique).

---

Le **switch** (ou changement de contexte) entre un processus et un thread est une opération où le processeur passe de l'exécution d'une tâche à une autre. Bien que les deux impliquent des mécanismes similaires au niveau du processeur, ils diffèrent dans leur coût et leur complexité en raison de la gestion des ressources.

<br/>

### **8. Switch entre processus**

**Qu'est-ce qu'un switch entre processus ?**

Un switch entre processus (ou changement de contexte de processus) survient lorsque le système d'exploitation suspend l'exécution d'un processus en cours pour exécuter un autre processus. Cela implique la sauvegarde de l'état actuel du processus suspendu et le chargement de l'état du nouveau processus.

**Étapes d'un switch entre processus**

1.  **Sauvegarde de l'état du processus en cours :**
    
    -   Le registre du processeur, le compteur de programme (PC) et d'autres données sont sauvegardés dans la table des processus (Process Control Block - PCB).
    -   La mémoire et les ressources utilisées par le processus sont préservées.
2.  **Chargement de l'état du processus suivant :**
    
    -   Le système d'exploitation sélectionne un autre processus à exécuter à partir de la file d'attente des processus prêts.
    -   L'état du nouveau processus (ex. : registres, compteur de programme) est restauré.
3.  **Passage de contexte :**
    
    -   Le processeur commence l'exécution à l'endroit indiqué par le compteur de programme du nouveau processus.

**Coût du switch entre processus**

-   **Élevé**, car il implique :
    -   Le changement de l'espace mémoire (MMU – Memory Management Unit).
    -   La sauvegarde et la restauration des informations sur les ressources du processus (ex. : fichiers ouverts, tables de pages).
    -   Les données à sauvegarder et à restaurer sont volumineuses.

### **9. Switch entre threads**

**Qu'est-ce qu'un switch entre threads ?**

Un switch entre threads survient lorsque le processeur passe d'un thread à un autre au sein du même processus. Comme les threads partagent l'espace mémoire et les ressources du processus parent, le switch est moins complexe.

**Étapes d'un switch entre threads**

1.  **Sauvegarde de l'état du thread en cours :**
    
    -   Sauvegarde des registres spécifiques du thread (ex. : registre de la pile, compteur de programme).
    -   Le système enregistre l'état dans une structure dédiée au thread.
2.  **Chargement de l'état du thread suivant :**
    
    -   Le système sélectionne un autre thread prêt à s'exécuter.
    -   Les registres et le compteur de programme du nouveau thread sont chargés.
3.  **Passage de contexte :**
    
    -   Le processeur exécute le nouveau thread sans changer l'espace mémoire, car les threads partagent les ressources du processus parent.

**Coût du switch entre threads**

-   **Faible**, car :
    -   Aucun changement de contexte de mémoire n'est nécessaire.
    -   Seuls les registres du thread sont sauvegardés et restaurés.

<br/><br/><br/><br/><br/><br/>

### **10. Comparaison entre switch de processus et switch de thread**

| **Aspect** | **Switch entre processus** | **Switch entre threads** |
|:-:|-|-|
| **Espace mémoire** | Changement d'espace mémoire nécessaire | Pas de changement d'espace mémoire |
| **Sauvegarde/restauration** | État complet du processus (PCB) | État léger du thread |
| **Coût** | Élevé (plus lent) | Faible (plus rapide) |
| **Utilisation CPU** | Plus gourmand | Moins gourmand |
| **Mécanisme** | Gestion par le système d'exploitation | Peut être géré au niveau de la bibliothèque de threads (ex. Pthreads) |

### **11. Impact sur les performances**

-   **Switch entre processus** :
    
    -   Plus coûteux, car il implique des changements dans les tables de pages et le contexte global du processus.
    -   Typiquement utilisé pour des tâches distinctes, comme exécuter plusieurs programmes.
-   **Switch entre threads** :
    
    -   Plus rapide, car les threads partagent les ressources et la mémoire du processus.
    -   Idéal pour les tâches parallèles au sein d'une application (par exemple, traiter plusieurs requêtes d’un serveur web).

<br/><br/>

### **12. Exemple concret en C**

**Switch entre processus**

Imaginons un programme avec deux processus, utilisant `fork()` :

```c
#include <stdio.h>
#include <unistd.h>

int main() {
    pid_t pid = fork(); // Création d'un nouveau processus

    if (pid == 0) {
        // Code du processus enfant
        printf("Processus enfant PID: %d\n", getpid());
    } else if (pid > 0) {
        // Code du processus parent
        printf("Processus parent PID: %d\n", getpid());
    } else {
        perror("Erreur fork");
    }

    return 0;
}

```

À chaque exécution, le CPU passe entre le processus parent et l'enfant.

----------

<br/><br/><br/><br/><br/><br/><br/><br/>

**Switch entre threads**

Imaginons un programme multithreadé avec `pthread` :

```c
#include <stdio.h>
#include <pthread.h>

void* thread_function(void* arg) {
    printf("Thread ID: %ld\n", pthread_self());
    return NULL;
}

int main() {
    pthread_t thread1, thread2;

    pthread_create(&thread1, NULL, thread_function, NULL);
    pthread_create(&thread2, NULL, thread_function, NULL);

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);

    return 0;
}

```

Ici, le CPU bascule rapidement entre `thread1` et `thread2`, car ils partagent le même espace mémoire.

----------

### **Résumé**

-   Le **switch entre processus** est plus coûteux car il implique des changements au niveau du système d'exploitation et de l'espace mémoire.
-   Le **switch entre threads** est plus rapide et plus léger, adapté aux tâches parallèles au sein d'une même application.

