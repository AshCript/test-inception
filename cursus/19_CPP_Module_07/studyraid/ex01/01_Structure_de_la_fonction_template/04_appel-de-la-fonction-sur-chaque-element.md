L'appel de la fonction sur chaque élément est le cœur de notre fonction template `iter`. C'est ici que la magie opère, permettant d'appliquer une opération spécifique à chaque membre d'un tableau, quel que soit son type. Voyons comment réaliser cela de manière élégante et efficace. ✨

## Boucle à travers le tableau

La première étape consiste à parcourir chaque élément du tableau. Pour cela, une boucle `for` est idéale. On utilise la longueur du tableau, passée en paramètre, pour contrôler le nombre d'itérations. C'est simple, mais crucial !

```cpp
template <typename T>
void iter(T* array, size_t length, void (*f)(T&)) {
    for (size_t i = 0; i < length; i++) {
        // Appel de la fonction f sur chaque élément
    }
}
```

## Appel de la fonction

À l'intérieur de la boucle, on appelle la fonction `f` (passée en troisième paramètre) sur l'élément courant du tableau. L'élément est accessible via `array[i]`. Assurez-vous que la fonction `f` est compatible avec le type des éléments du tableau.

```cpp
template <typename T>
void iter(T* array, size_t length, void (*f)(T&)) {
    for (size_t i = 0; i < length; i++) {
        f(array[i]); // Appel de la fonction sur l'élément
    }
}
```

## Exemple concret

Imaginons une fonction qui incrémente un entier. On peut l'utiliser avec notre fonction `iter` sur un tableau d'entiers. C'est un exemple simple, mais il illustre bien le principe. 💡

```cpp
void increment(int& n) {
    n++;
}

int main() {
    int numbers[] = {1, 2, 3, 4, 5};
    size_t length = sizeof(numbers) / sizeof(numbers[0]);

    iter(numbers, length, increment);

    // Après l'appel, numbers contient {2, 3, 4, 5, 6}
    return 0;
}
```

## Flexibilité et types

La beauté de cette approche réside dans sa flexibilité. Vous pouvez utiliser n'importe quelle fonction qui prend un élément du tableau en paramètre. Que ce soit pour afficher, modifier, ou effectuer un calcul, les possibilités sont infinies. 🚀

*   Fonctions simples comme `increment`.
*   Fonctions plus complexes effectuant des opérations mathématiques.
*   Fonctions manipulant des chaînes de caractères.

## Gestion des références

Il est crucial de passer l'élément du tableau par référence à la fonction `f`. Cela permet de modifier directement l'élément dans le tableau. Si vous passez par valeur, seule une copie sera modifiée, laissant le tableau inchangé. 🎯

1.  Utilisez `T&` pour les modifications.
2.  Utilisez `const T&` si la fonction ne doit pas modifier l'élément.

En résumé, l'appel de la fonction sur chaque élément est l'étape clé pour appliquer une transformation ou une opération à l'ensemble des données contenues dans un tableau. En maîtrisant cette technique, vous ouvrez la porte à une multitude d'applications et de possibilités. 🎉

[Visit StudyRaid](https://app.studyraid.com/en/read/79319/3731052/appel-de-la-fonction-sur-chaque-element)
