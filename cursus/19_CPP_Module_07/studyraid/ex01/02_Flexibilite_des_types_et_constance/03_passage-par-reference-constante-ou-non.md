## Flexibilité des Références : Constantes et Non-Constantes 🚀

En C++, la flexibilité est reine, surtout quand il s'agit de manipuler des données. Imagine que tu écris une fonction générique `iter` qui doit opérer sur chaque élément d'un tableau. Le défi ? Gérer à la fois les éléments constants et non-constants avec élégance. C'est là que les références constantes et non-constantes entrent en jeu !

### Comprendre les Références Constantes

Une référence constante, déclarée avec `const Type&`, te permet d'accéder à une variable sans pouvoir la modifier. C'est comme regarder une œuvre d'art dans un musée : tu peux l'admirer, mais pas la toucher. 🖼️ L'avantage ? Tu peux passer des variables constantes ou non-constantes à une fonction qui prend une référence constante.

Par exemple:

```cpp
void afficher(const int& x) {
    std::cout << x << std::endl;
}

int main() {
    int a = 10;
    const int b = 20;
    afficher(a); // OK
    afficher(b); // OK
}
```

### Références Non-Constantes : Le Pouvoir de la Modification

Une référence non-constante, `Type&`, te donne le pouvoir de modifier la variable référencée. C'est comme avoir une clé pour ouvrir et changer le contenu d'un coffre-fort. 🔑 Cependant, tu ne peux passer qu'une variable non-constante à une fonction qui prend une référence non-constante.

```cpp
void incrementer(int& x) {
    x++;
}

int main() {
    int a = 10;
    //const int b = 20; // Ceci ne compilera pas si on essaie d'incrementer b
    incrementer(a); // OK
    std::cout << a << std::endl; // Affiche 11
    //incrementer(b); // Erreur : ne peut pas lier une référence non-constante à un const int
}
```

### Adapter `iter` pour les Deux Mondes 🌍

Pour que ta fonction `iter` fonctionne avec les deux types de références, tu dois utiliser des templates. Cela permet à la fonction de s'adapter au type de référence utilisé par la fonction passée en argument.

```cpp
template <typename T>
void iter(T* array, size_t length, void (*f)(T&)) {
    for (size_t i = 0; i < length; i++) {
        f(array[i]);
    }
}

template <typename T>
void iter(T* array, size_t length, void (*f)(const T&)) {
    for (size_t i = 0; i < length; i++) {
        f(array[i]);
    }
}
```

### Exemple Concret : Flexibilité en Action 💪

Imagine que tu as un tableau d'entiers et deux fonctions : une qui incrémente les éléments et une autre qui les affiche.

```cpp
void incrementer(int& x) {
    x++;
}

void afficher(const int& x) {
    std::cout << x << " ";
}

int main() {
    int tab[] = {1, 2, 3, 4, 5};
    size_t len = sizeof(tab) / sizeof(tab[0]);

    iter(tab, len, incrementer); // Incrémente chaque élément
    iter(tab, len, afficher);    // Affiche les éléments incrémentés
    std::cout << std::endl;       // Ajoute un retour à la ligne
}
```

Dans cet exemple, `iter` peut utiliser `incrementer` (qui prend une référence non-constante) pour modifier le tableau et `afficher` (qui prend une référence constante) pour afficher les éléments sans les modifier. C'est ça, la magie de la flexibilité ! ✨

[Visit StudyRaid](https://app.studyraid.com/en/read/79319/3731055/passage-par-reference-constante-ou-non)
