Le fichier `main.cpp` est l'endroit où vous allez tester vos fonctions `swap`, `min`, et `max`. C'est votre terrain de jeu pour vérifier que tout fonctionne comme prévu. 🧪

## Structure de Base du `main.cpp`

Votre fichier `main.cpp` doit inclure l'en-tête `whatever.hpp`, où vous avez défini vos templates. Il doit aussi contenir la fonction `main`, point d'entrée de votre programme. Voici une structure de base :

```cpp
#include <iostream>
#include "whatever.hpp"

int main() {
  // Vos tests ici
  return 0;
}
```

## Tests des Fonctions `swap`

Pour tester `swap`, créez des variables de différents types (int, float, string) et échangez leurs valeurs. Affichez les valeurs avant et après pour vérifier l'échange.

```cpp
int a = 21;
int b = 42;

std::cout << "Avant swap: a = " << a << ", b = " << b << std::endl;
swap(a, b);
std::cout << "Après swap: a = " << a << ", b = " << b << std::endl;
```

## Tests des Fonctions `min` et `max`

Testez `min` et `max` avec différentes valeurs et types. Assurez-vous de tester les cas où les valeurs sont égales. Utilisez `std::cout` pour afficher les résultats. 🧐

```cpp
int c = 5;
int d = 10;

std::cout << "min(c, d) = " << min(c, d) << std::endl;
std::cout << "max(c, d) = " << max(c, d) << std::endl;
```

## Utilisation de Différents Types

N'oubliez pas de tester vos fonctions avec différents types de données. Cela prouve que vos templates fonctionnent correctement avec `int`, `float`, `string`, etc. C'est essentiel pour la généricité. 🧰

```cpp
float e = 3.14f;
float f = 2.71f;

std::cout << "min(e, f) = " << min(e, f) << std::endl;

std::string g = "hello";
std::string h = "world";

std::cout << "max(g, h) = " << max(g, h) << std::endl;
```

## Vérification des Cas Limites

Testez les cas limites, comme des valeurs égales ou des chaînes de caractères vides. Cela permet de s'assurer que vos fonctions sont robustes et fonctionnent dans toutes les situations. 👍

```cpp
int i = 7;
int j = 7;

std::cout << "min(i, j) = " << min(i, j) << std::endl; // Doit retourner j
std::cout << "max(i, j) = " << max(i, j) << std::endl; // Doit retourner j
```

[Visit StudyRaid](https://app.studyraid.com/en/read/79239/3728210/contenu-du-fichier-de-tests-maincpp)
