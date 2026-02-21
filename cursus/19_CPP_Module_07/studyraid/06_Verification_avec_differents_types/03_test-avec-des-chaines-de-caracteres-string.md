## Tests avec des Chaînes de Caractères (string) 🚀

Dans ce chapitre, tu vas apprendre à utiliser les fonctions `swap`, `min`, et `max` avec des chaînes de caractères en C++. C'est super important pour bien comprendre comment ces fonctions fonctionnent avec différents types de données. Les chaînes de caractères, ou `strings`, sont des séquences de caractères, comme des mots ou des phrases.

### Utilisation de `swap` avec des chaînes

La fonction `swap` échange les valeurs de deux variables. Avec des chaînes de caractères, elle échange le contenu des deux chaînes. Imagine que tu as deux boîtes avec des mots écrits dessus. `swap` échange les mots entre les boîtes.

```cpp
#include <iostream>
#include <string>

template <typename T>
void swap(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    std::string str1 = "Bonjour";
    std::string str2 = "Le Monde";

    std::cout << "Avant swap: str1 = " << str1 << ", str2 = " << str2 << std::endl;
    swap(str1, str2);
    std::cout << "Après swap: str1 = " << str1 << ", str2 = " << str2 << std::endl;

    return 0;
}
```

### Utilisation de `min` avec des chaînes

La fonction `min` compare deux chaînes et retourne la plus petite selon l'ordre lexicographique (l'ordre du dictionnaire). Par exemple, "Bonjour" est plus petit que "Bonsoir" car 'j' vient avant 's'. Si les chaînes sont égales, elle retourne la seconde chaîne.

```cpp
#include <iostream>
#include <string>

template <typename T>
T min(T& a, T& b) {
    return (a < b) ? a : b;
}

int main() {
    std::string str1 = "Apple";
    std::string str2 = "Banana";

    std::string smallest = min(str1, str2);
    std::cout << "Le plus petit est: " << smallest << std::endl;

    return 0;
}
```

### Utilisation de `max` avec des chaînes

La fonction `max` compare deux chaînes et retourne la plus grande selon l'ordre lexicographique. Si les chaînes sont égales, elle retourne la seconde chaîne. C'est l'inverse de `min`.

```cpp
#include <iostream>
#include <string>

template <typename T>
T max(T& a, T& b) {
    return (a > b) ? a : b;
}

int main() {
    std::string str1 = "Apple";
    std::string str2 = "Banana";

    std::string largest = max(str1, str2);
    std::cout << "Le plus grand est: " << largest << std::endl;

    return 0;
}
```

### Ordre Lexicographique 🧐

L'ordre lexicographique est crucial. Il compare les chaînes caractère par caractère. Si les premiers caractères sont identiques, il passe aux suivants, et ainsi de suite. Les lettres majuscules sont considérées comme inférieures aux minuscules. Par exemple, "A" est plus petit que "a".

### Exemple Complet 🤩

Voici un exemple qui combine les trois fonctions avec des chaînes de caractères :

```cpp
#include <iostream>
#include <string>

template <typename T>
void swap(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
T min(T& a, T& b) {
    return (a < b) ? a : b;
}

template <typename T>
T max(T& a, T& b) {
    return (a > b) ? a : b;
}

int main() {
    std::string str1 = "Hello";
    std::string str2 = "World";

    std::cout << "Avant swap: str1 = " << str1 << ", str2 = " << str2 << std::endl;
    swap(str1, str2);
    std::cout << "Après swap: str1 = " << str1 << ", str2 = " << str2 << std::endl;

    std::cout << "Min: " << min(str1, str2) << std::endl;
    std::cout << "Max: " << max(str1, str2) << std::endl;

    return 0;
}
```

[Visit StudyRaid](https://app.studyraid.com/en/read/79239/3728226/test-avec-des-chaines-de-caracteres-string)
