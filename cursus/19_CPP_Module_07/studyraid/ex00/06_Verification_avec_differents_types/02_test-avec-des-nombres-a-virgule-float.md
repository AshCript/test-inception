## Tester vos fonctions avec des nombres à virgule flottante 🧪

Les nombres à virgule flottante, ou `float`, sont essentiels en programmation pour représenter des nombres réels. Ils permettent de travailler avec des valeurs décimales, ce qui est crucial dans de nombreux domaines comme la physique, l'ingénierie et la finance. Il est donc important de tester vos fonctions `swap`, `min` et `max` avec ce type de données.

### Pourquoi tester avec des `float` ? 🤔

Les `float` ont une précision limitée. Contrairement aux entiers, ils ne peuvent pas représenter tous les nombres réels de manière exacte. Cela peut entraîner des erreurs d'arrondi. Tester vos fonctions avec des `float` vous permet de vérifier qu'elles gèrent correctement ces imprécisions et qu'elles fonctionnent comme prévu même avec des valeurs proches.

### Comment tester `swap` avec des `float` ? 🔄

Pour tester la fonction `swap`, vous pouvez utiliser le code suivant :

```cpp
float a = 42.69;
float b = 13.37;

swap(a, b);

std::cout << "a = " << a << std::endl; // Doit afficher 13.37
std::cout << "b = " << b << std::endl; // Doit afficher 42.69
```

Assurez-vous que les valeurs de `a` et `b` sont correctement échangées après l'appel à la fonction `swap`. C'est un test simple, mais efficace pour vérifier le bon fonctionnement de votre implémentation.

### Tester `min` et `max` avec des `float` 🥇

Pour tester les fonctions `min` et `max`, vous pouvez utiliser des exemples comme ceux-ci :

```cpp
float x = 3.14;
float y = 2.71;

float minimum = min(x, y);
float maximum = max(x, y);

std::cout << "min(x, y) = " << minimum << std::endl; // Doit afficher 2.71
std::cout << "max(x, y) = " << maximum << std::endl; // Doit afficher 3.14
```

N'oubliez pas de tester avec des valeurs égales pour vérifier que la fonction retourne bien le second argument dans ce cas, comme spécifié dans l'énoncé. Par exemple :

```cpp
float p = 1.618;
float q = 1.618;

float minimum_egal = min(p, q);
float maximum_egal = max(p, q);

std::cout << "min(p, q) = " << minimum_egal << std::endl; // Doit afficher 1.618
std::cout << "max(p, q) = " << maximum_egal << std::endl; // Doit afficher 1.618
```

### Cas particuliers à considérer 🧐

*   **Nombres très grands ou très petits :** Testez avec des `float` proches des limites de représentation pour vérifier la stabilité de vos fonctions.
*   **Nombres négatifs :** Assurez-vous que vos fonctions gèrent correctement les nombres négatifs.
*   **Zéros positifs et négatifs :** Bien que rares, les zéros signés peuvent exister et potentiellement affecter vos comparaisons.

En testant minutieusement vos fonctions avec des `float`, vous vous assurez qu'elles sont robustes et fiables, prêtes à être utilisées dans des applications réelles. 🎉

[Visit StudyRaid](https://app.studyraid.com/en/read/79239/3728225/test-avec-des-nombres-a-virgule-float)
