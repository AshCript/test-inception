## Tests avec des nombres entiers (int)

Lorsque tu travailles avec des nombres entiers (`int`) dans tes fonctions `swap`, `min`, et `max`, tu dois t'assurer que tes fonctions fonctionnent correctement avec ce type de données. Les entiers sont des nombres sans virgule, positifs ou négatifs, comme -3, 0, 42. Voici comment tu peux tester tes fonctions avec des `int`.

### Tester la fonction `swap` avec des `int`

La fonction `swap` doit échanger les valeurs de deux variables de type `int`. Voici un exemple de test que tu peux effectuer :

```cpp
int a = 5;
int b = 10;

swap(a, b);

// Maintenant, a devrait valoir 10 et b devrait valoir 5
```

Assure-toi que les valeurs de `a` et `b` sont bien échangées après l'appel à la fonction `swap`. Tu peux utiliser des `std::cout` pour afficher les valeurs avant et après l'appel à `swap` et vérifier le résultat. N'oublie pas d'inclure `<iostream>`.

### Tester la fonction `min` avec des `int`

La fonction `min` doit retourner le plus petit des deux entiers. Si les deux entiers sont égaux, elle doit retourner le second. Voici un exemple :

```cpp
int x = 15;
int y = 7;

int minimum = min(x, y); // minimum devrait valoir 7

int z = 3;
int w = 3;

int minimum_egal = min(z, w); // minimum_egal devrait valoir 3 (le second argument)
```

Vérifie que la fonction `min` retourne la valeur attendue dans différents cas, y compris lorsque les nombres sont égaux. Utilise des assertions ou des `std::cout` pour valider les résultats.

### Tester la fonction `max` avec des `int`

La fonction `max` doit retourner le plus grand des deux entiers. Si les deux entiers sont égaux, elle doit retourner le second. Voici un exemple :

```cpp
int p = 20;
int q = 8;

int maximum = max(p, q); // maximum devrait valoir 20

int r = 6;
int s = 6;

int maximum_egal = max(r, s); // maximum_egal devrait valoir 6 (le second argument)
```

Comme pour la fonction `min`, teste la fonction `max` avec différentes valeurs, y compris des valeurs égales, pour t'assurer qu'elle se comporte comme prévu. 🥳

### Cas particuliers à tester

Voici quelques cas particuliers que tu devrais tester avec des `int` :

*   Nombres positifs et négatifs : Assure-toi que tes fonctions fonctionnent correctement avec des nombres positifs et négatifs.
*   Zéro : Teste tes fonctions avec zéro pour vérifier qu'il est correctement géré.
*   Grandes valeurs : Utilise de grandes valeurs `int` pour vérifier qu'il n'y a pas de problèmes de dépassement de capacité. Par exemple, `2147483647` et `-2147483648`.
*   Valeurs identiques : Vérifie que le comportement en cas d'égalité est conforme à l'énoncé (retour du second argument).

### Exemple de code de test

Voici un exemple de code que tu peux utiliser pour tester tes fonctions avec des `int` :

```cpp
#include <iostream>
#include <cassert> // Pour les assertions

int main() {
    int a = 5, b = 10;
    swap(a, b);
    assert(a == 10 && b == 5); // Vérifie que les valeurs sont bien échangées

    int x = 15, y = 7;
    assert(min(x, y) == 7);

    int z = 3, w = 3;
    assert(min(z, w) == 3);

    int p = 20, q = 8;
    assert(max(p, q) == 20);

    int r = 6, s = 6;
    assert(max(r, s) == 6);

    std::cout << "Tous les tests ont réussi !" << std::endl;
    return 0;
}
```

Ce code utilise des assertions pour vérifier que les fonctions se comportent comme prévu. Si une assertion échoue, le programme s'arrête. Cela te permet de détecter rapidement les erreurs dans tes fonctions. 👍

En suivant ces conseils et en effectuant des tests rigoureux, tu peux t'assurer que tes fonctions `swap`, `min`, et `max` fonctionnent correctement avec des nombres entiers. Bonne chance ! 🚀

[Visit StudyRaid](https://app.studyraid.com/en/read/79239/3728224/test-avec-des-nombres-entiers-int)
