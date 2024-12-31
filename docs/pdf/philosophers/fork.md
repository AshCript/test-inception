# Comprendre fork()
```c
#include <stdio.h>
#include <string.h>
#include <pthread.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <sys/wait.h>

int	main(int argc, char *argv[])
{
	int	pid1;
	int	pid2;
	int	pid1_res;
	int	pid2_res;

	pid1 = fork();
	(void)argc;
	(void)argv;
	if (pid1 == -1)
	{
		printf("Error creating process");
		return (1);
	}
	if (pid1 == 0)
	{
		sleep(4);
		printf("Finished execution (%d)\n", getpid());
		return (0);
	}
	else
	{
		printf("Parent d'abord! %d %d\n", pid1, getpid());
	}
	pid2 = fork();
	if (pid2 == -1)
	{
		printf("Error creating process");
		return (2);
	}
	if (pid2 == 0)
	{
		sleep(1);
		printf("Finished execution (%d)\n", getpid());
		return (0);
	}
	pid1_res = waitpid(pid1, NULL, 0); //wait(NULL);
	printf("Waited for %d %d\n", pid1_res, pid1);
	pid2_res = waitpid(pid2, NULL, 0); //wait(NULL);
	printf("Waited for %d %d\n", pid2_res, pid2);
	return (0);
}

```

### **1. Vue d'ensemble**

Ce code illustre comment le processus principal (**parent**) utilise la fonction `fork()` pour créer deux processus enfants et attend leur fin avec la fonction `wait()`. Chaque enfant effectue une tâche (simulée par `sleep()`), puis affiche un message avant de se terminer.


### **2. Étape par étape**

#### **a. Initialisation des variables**

```c
int	pid1;
int	pid2;
int	pid1_res;
int	pid2_res;

```

-   `pid1` et `pid2` : Stockent les PIDs des deux processus enfants créés avec `fork()`.
-   `pid1_res` et `pid2_res` : Stockeront les résultats de `wait()`, c'est-à-dire les PIDs des processus enfants qui se terminent.

#### **b. Premier `fork()`**

```c
pid1 = fork();
if (pid1 == -1)
{
	printf("Error creating process");
	return (1);
}

```

-   **`fork()`** :
    -   Crée un nouveau processus.
    -   Le processus parent reçoit dans `pid1` le **PID** du processus enfant créé.
    -   Le processus enfant reçoit dans `pid1` la valeur **0**.
    -   En cas d'échec, `fork()` retourne **-1**.

##### **Comportement après le premier `fork()` :**

-   Si **`pid1 == 0`**, on est dans le processus enfant. Cet enfant :
    -   Attend 4 secondes (`sleep(4)`).
    -   Affiche un message avec son PID.
    -   Termine en retournant **0**.

```c
if (pid1 == 0)
{
	sleep(4);
	printf("Finished execution (%d)\n", getpid());
	return (0);
}

```

#### **c. Deuxième `fork()`**

Le processus parent crée un deuxième processus avec un autre appel à `fork()` :

```c
pid2 = fork();
if (pid2 == -1)
{
	printf("Error creating process");
	return (2);
}

```

-   Même logique que pour le premier `fork()`.
-   Si **`pid2 == 0`**, on est dans le deuxième enfant. Cet enfant :
    -   Attend 1 seconde (`sleep(1)`).
    -   Affiche un message avec son PID.
    -   Termine en retournant **0**.

```c
if (pid2 == 0)
{
	sleep(1);
	printf("Finished execution (%d)\n", getpid());
	return (0);
}

```

#### **d. Gestion des enfants avec `wait()`**

Après avoir créé les deux processus enfants, le processus parent utilise `wait()` pour attendre leur terminaison.

```c
pid1_res = wait(NULL);
printf("Waited for %d\n", pid1_res);

```

-   **`wait(NULL)`** :
    -   Suspend l'exécution du parent jusqu'à ce qu'**un** processus enfant se termine.
    -   Retourne le **PID** de l'enfant qui s'est terminé en premier.
    -   Le `NULL` indique que le parent ne collecte pas de valeur de sortie spécifique de l'enfant.

Le parent appelle ensuite `wait()` une deuxième fois pour attendre le second enfant :

```c
pid2_res = wait(NULL);
printf("Waited for %d\n", pid2_res);

```

### **3. Chronologie probable de l'exécution**

Supposons les cas suivants :

-   **Premier enfant** (PID 12345) : dort 4 secondes.
-   **Deuxième enfant** (PID 12346) : dort 1 seconde.

1.  Le processus parent crée le premier enfant (**fork 1**).
2.  Le processus parent crée le deuxième enfant (**fork 2**).
3.  Les deux enfants commencent à s'exécuter en parallèle :
    -   Le **deuxième enfant (PID 12346)** dort 1 seconde, puis affiche :
        
        ```bash
        Finished execution (12346)
        
        ```
        
    -   Le **premier enfant (PID 12345)** dort 4 secondes, puis affiche :
        
        ```bash
        Finished execution (12345)
        
        ```
        
4.  Le parent appelle `wait()` :
    -   Premier `wait(NULL)` : retourne **12346** (PID du deuxième enfant, car il termine en premier).
        
        ```bash
        Waited for 12346
        
        ```
        
    -   Deuxième `wait(NULL)` : retourne **12345** (PID du premier enfant, qui termine ensuite).
        
        ```bash
        Waited for 12345
        
        ```

### **4. Sortie complète du programme**

Si les PIDs sont **12345** et **12346**, voici la sortie probable :

```bash
Finished execution (12346) // Le deuxième enfant termine après 1 seconde
Waited for 12346          // Le parent récupère le PID du deuxième enfant
Finished execution (12345) // Le premier enfant termine après 4 secondes
Waited for 12345          // Le parent récupère le PID du premier enfant

```

### **5. Concepts clés utilisés**

1.  **`fork()`** :
    
    -   Crée un nouveau processus.
    -   Retourne le PID du processus enfant au parent, et 0 à l'enfant.
2.  **`wait(NULL)`** :
    
    -   Attend qu'un processus enfant se termine.
    -   Retourne le PID de l'enfant terminé.
3.  **`getpid()`** :
    
    -   Retourne le PID du processus actuel.
4.  **`sleep()`** :
    
    -   Simule une tâche en suspendant l'exécution du processus pendant un certain temps.
5.  **Parallélisme** :
    
    -   Les deux processus enfants s'exécutent en parallèle, ce qui peut entraîner des ordres d'exécution différents en fonction de leur charge de travail (ici, les appels à `sleep()`).

### **6. Remarque importante**

L'ordre des processus dans la sortie dépend du temps de leur exécution respective. Le processus avec la tâche la plus rapide termine en premier et est collecté par le premier appel à `wait()`.

### 7. Fonctionnement du fork().

Quand on fait appel à `fork()`, le programme entier en cours d'exécution (y compris l'état du processus au moment du `fork`) est **copié** dans le processus enfant. Cela inclut :

1.  **La mémoire** :
    
    -   Le code du programme (`int main` et tout le reste) est accessible à la fois au processus parent et à l'enfant.
    -   Les **variables globales**, la **pile (stack)** et le **tas (heap)** sont copiés, mais **indépendants** entre le parent et l'enfant. Toute modification des variables après le `fork()` dans un processus (parent ou enfant) n'affecte pas l'autre.
2.  **L'exécution du programme** :
    
    -   Après le `fork()`, les deux processus (parent et enfant) commencent à s'exécuter **à partir de la ligne suivant le `fork()`**.
3.  **Les descripteurs de fichiers** :
    
    -   Les descripteurs de fichiers ouverts (comme `stdin`, `stdout`, ou tout fichier ouvert avec `open()`) sont **partagés** entre le parent et l'enfant. Ils pointent vers les mêmes ressources système.

### **8. Clarifications sur le `int main` dans le processus enfant**

-   Oui, **l'ensemble du programme, y compris le point d'entrée `int main`**, est présent dans le processus enfant. Cependant, le processus enfant **ne redémarre pas depuis le début de `main()`**.
-   L'exécution continue **exactement après l'instruction `fork()`**, avec une distinction importante :
    -   Dans le processus parent : `fork()` retourne le **PID** du processus enfant.
    -   Dans le processus enfant : `fork()` retourne **0**.

C'est pourquoi dans le code suivant :

```c
pid_t pid = fork();

if (pid == 0) {
    printf("Enfant\n");
} else {
    printf("Parent\n");
}

```

-   Le parent imprime `Parent` car `pid` est un entier non nul (le PID de l'enfant).
-   L'enfant imprime `Enfant` car `pid == 0`.

### **9. Différences entre parent et enfant après le `fork()`**

-   **Identité du processus** :
    
    -   Le processus enfant reçoit un nouveau **PID**.
    -   Le processus parent conserve son propre PID.
-   **Copies indépendantes** :
    
    -   Les espaces mémoire sont **indépendants** après le `fork()`. Par exemple :
        
        ```c
        int x = 42;
        if (fork() == 0) {
            x = 99; // Change seulement dans l'enfant
        }
        printf("x = %d\n", x);
        
        ```
        
        -   Si l'enfant modifie `x`, cela n'affecte pas le parent.
-   **Partage de ressources** :
    
    -   Les **descripteurs de fichiers** (comme les fichiers ouverts) sont **partagés** :
        
        ```c
        FILE *f = fopen("file.txt", "w");
        if (fork() == 0) {
            fprintf(f, "Enfant écrit\n");
        } else {
            fprintf(f, "Parent écrit\n");
        }
        fclose(f);
        
        ```
        
        Les deux processus écrivent dans le même fichier.

----------

### **Résumé**

-   Lorsqu'on appelle `fork()`, tout le programme (code, mémoire, descripteurs de fichiers, etc.) est **copié** dans le processus enfant.
-   Le processus enfant ne redémarre pas le programme depuis `int main`, mais continue l'exécution après l'appel à `fork()`.
-   Les espaces mémoire sont indépendants, mais les ressources comme les fichiers ouverts peuvent être partagées.

### 10. wait(..) VS waitpid(..).

La principale différence entre `waitpid` et `wait` réside dans leur comportement et leur flexibilité pour attendre un processus enfant spécifique.

#### **Fonction `wait`**

-   **Prototyped as**: `pid_t wait(int *status);`
    
-   **Description** :
    
    -   `wait()` suspend l'exécution du processus parent jusqu'à ce qu'un **n'importe quel processus enfant** se termine.
    -   Si plusieurs processus enfants existent, `wait()` n'attend pas spécifiquement un processus particulier ; il récupère le **PID de l'enfant qui se termine en premier**.
    -   Retourne le PID du processus enfant qui s'est terminé.
    -   Si aucun processus enfant n'existe, `wait()` retourne immédiatement `-1`.
-   **Limitation** :
    
    -   Vous ne pouvez pas choisir quel processus enfant attendre. Cela peut poser problème si vous avez plusieurs processus enfants et que vous voulez gérer leurs terminaisons dans un ordre précis.

#### **Fonction `waitpid`**

-   **Prototyped as**: `pid_t waitpid(pid_t pid, int *status, int options);`
    
-   **Description** :
    
    -   `waitpid()` offre plus de contrôle en permettant d'attendre :
        -   Un processus enfant spécifique, grâce au paramètre `pid`.
        -   Tous les processus enfants, si `pid` est défini à `-1`.
    -   Les paramètres :
        -   `pid` :
            -   Spécifie quel enfant attendre.
            -   `pid > 0` : Attendre un enfant avec un PID égal à `pid`.
            -   `pid == -1` : Comportement similaire à `wait()`, attend n'importe quel enfant.
            -   `pid == 0` : Attend un enfant appartenant au même groupe de processus.
            -   `pid < -1` : Attend un enfant dans un groupe de processus spécifique (dont le GID est `-pid`).
        -   `status` : Similaire à `wait()`, pour stocker le statut de terminaison du processus enfant.
        -   `options` :
            -   Peut inclure des drapeaux comme `WNOHANG` (ne pas suspendre si aucun processus n'a terminé) ou `WUNTRACED` (attendre également les processus arrêtés).
    -   Retourne le PID du processus attendu ou `-1` en cas d'erreur.
-   **Avantage** :
    
    -   Vous pouvez spécifiquement attendre un enfant avec un PID donné.

----------

### **Exemple**

```c
pid1_res = waitpid(pid1, NULL, 0); // Attend spécifiquement le processus enfant `pid1`.
printf("Waited for %d\n", pid1_res);
pid2_res = waitpid(pid2, NULL, 0); // Attend spécifiquement le processus enfant `pid2`.
printf("Waited for %d\n", pid2_res);

```

1.  **`waitpid(pid1, NULL, 0)` :**
    
    -   Attend **uniquement** le processus enfant avec le PID égal à `pid1`.
    -   Retourne le PID de l'enfant attendu (`pid1`).
    -   Si `pid1` n'est pas encore terminé, le parent est suspendu jusqu'à sa terminaison.
2.  **`waitpid(pid2, NULL, 0)` :**
    
    -   Attend **uniquement** le processus enfant avec le PID égal à `pid2`.
    -   Retourne le PID de l'enfant attendu (`pid2`).

----------

### **Comparaison avec `wait(NULL)` dans ton code**

Si tu remplaces `waitpid()` par `wait(NULL)` :

-   Le parent ne sait pas lequel des deux processus enfants (`pid1` ou `pid2`) s'est terminé en premier.
-   Par exemple :
    
    ```c
    pid1_res = wait(NULL); // Attend n'importe quel enfant.
    printf("Waited for %d\n", pid1_res);
    pid2_res = wait(NULL); // Attend un autre enfant.
    printf("Waited for %d\n", pid2_res);
    
    ```
    
    -   Avec `wait(NULL)`, `pid1_res` pourrait contenir `pid1` **ou** `pid2`, selon l'ordre de terminaison.
    -   L'ordre n'est pas garanti, car `wait()` récupère simplement le premier processus enfant terminé.
<br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/><br/>
### **Quand utiliser `waitpid` ou `wait` ?**

| Cas d'utilisation | Utiliser `wait()` | Utiliser `waitpid()` |
|-|-|-|
| Vous avez un seul processus enfant | Oui | Pas nécessaire, mais possible |
| Vous avez plusieurs enfants | Pas optimal (pas de contrôle précis) | Oui, pour attendre un enfant spécifique |
| Vous voulez éviter de bloquer | Non | Oui, avec l'option `WNOHANG` |
| Vous travaillez avec des groupes | Non | Oui, avec des `pid` spécifiques ou < -1

----------

### **Résumé pour ton code**

1.  **Avec `waitpid()` :**
    
    -   Tu contrôles exactement quel processus enfant attendre (`pid1` ou `pid2`).
    -   L'ordre d'attente est garanti : `pid1` d'abord, puis `pid2`.
2.  **Avec `wait()` :**
    
    -   L'ordre d'attente dépend de quel processus enfant termine en premier.
    -   Moins précis si tu veux gérer chaque enfant séparément.

