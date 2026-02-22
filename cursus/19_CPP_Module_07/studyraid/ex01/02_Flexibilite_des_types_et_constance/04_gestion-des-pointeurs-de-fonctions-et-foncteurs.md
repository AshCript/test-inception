## Gestion des Pointeurs de Fonctions et Foncteurs en C++ 🚀

En C++, tu peux utiliser des pointeurs de fonctions et des foncteurs (objets fonctionnels) comme arguments pour ta fonction `iter`. Cela te donne une grande flexibilité pour appliquer différentes opérations sur les éléments de ton tableau. C'est super puissant! 💪

### Pointeur de Fonction

Un pointeur de fonction est une variable qui stocke l'adresse d'une fonction. Tu peux l'utiliser pour appeler cette fonction indirectement. Voici comment tu peux déclarer un pointeur de fonction :

```cpp
void (*func_ptr)(int); // Pointeur vers une fonction qui prend un int et retourne void
```

Pour utiliser un pointeur de fonction avec ta fonction `iter`, tu dois déclarer le troisième paramètre de `iter` comme un pointeur de fonction. Par exemple:

```cpp
template <typename T>
void iter(T* array, size_t size, void (*func)(T&)) {
    for (size_t i = 0; i < size; ++i) {
        func(array[i]);
    }
}
```

### Foncteur (Objet Fonctionnel)

Un foncteur est une classe ou une structure qui surcharge l'opérateur `()`. Cela permet à un objet de cette classe d'être appelé comme une fonction. Les foncteurs peuvent encapsuler un état, ce qui les rend plus flexibles que les simples pointeurs de fonctions. 🎉

Voici un exemple de foncteur :

```cpp
struct MyFunctor {
    void operator()(int x) {
        std::cout << "Foncteur: " << x * 2 << std::endl;
    }
};
```

Pour utiliser un foncteur avec ta fonction `iter`, tu dois déclarer le troisième paramètre de `iter` comme un type de foncteur. Par exemple:

```cpp
template <typename T, typename Func>
void iter(T* array, size_t size, Func func) {
    for (size_t i = 0; i < size; ++i) {
        func(array[i]);
    }
}
```

### Exemple Complet avec les Deux

Voici un exemple complet qui montre comment utiliser à la fois les pointeurs de fonctions et les foncteurs avec ta fonction `iter` :

```cpp
#include <iostream>

// Fonction simple
void print_int(int x) {
    std::cout << "Fonction: " << x << std::endl;
}

// Foncteur
struct MyFunctor {
    void operator()(int x) {
        std::cout << "Foncteur: " << x * 2 << std::endl;
    }
};

template <typename T, typename Func>
void iter(T* array, size_t size, Func func) {
    for (size_t i = 0; i < size; ++i) {
        func(array[i]);
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    size_t size = sizeof(arr) / sizeof(arr[0]);

    // Utilisation avec un pointeur de fonction
    iter(arr, size, print_int);

    std::cout << "---" << std::endl;

    // Utilisation avec un foncteur
    MyFunctor functor;
    iter(arr, size, functor);

    return 0;
}
```

### Avantages des Foncteurs

*   **État**: Les foncteurs peuvent maintenir un état entre les appels.
*   **Flexibilité**: Ils peuvent être plus facilement adaptés à différentes situations.
*   **Inline**: Le compilateur peut inliner le code du foncteur, ce qui peut améliorer les performances. 🚀

### Conclusion

L'utilisation de pointeurs de fonctions et de foncteurs te permet de rendre ta fonction `iter` extrêmement flexible. Tu peux passer n'importe quelle fonction ou objet fonctionnel à `iter`, ce qui te permet d'effectuer une grande variété d'opérations sur les éléments de ton tableau. C'est une technique puissante pour écrire du code générique et réutilisable! 🎉

[Visit StudyRaid](https://app.studyraid.com/en/read/79319/3731056/gestion-des-pointeurs-de-fonctions-et-foncteurs)
