## Définition des paramètres génériques

La puissance des *templates* en C++ réside dans leur capacité à fonctionner avec divers types de données. Pour notre fonction `iter`, cela signifie qu'elle doit pouvoir traiter des tableaux d'entiers, de flottants, de chaînes de caractères, ou même d'objets définis par l'utilisateur. 🤩

Pour ce faire, nous utilisons des paramètres génériques, souvent appelés *type parameters*. Ces paramètres agissent comme des *placeholders* pour les types de données réels qui seront spécifiés lors de l'appel de la fonction.

### Utilisation de `typename` ou `class`

En C++, vous pouvez déclarer un paramètre de type générique en utilisant les mots-clés `typename` ou `class`. Bien que `class` puisse sembler déroutant, car il est également utilisé pour définir des classes, les deux mots-clés sont interchangeables dans ce contexte.

```cpp
template <typename T>
void iter(T* array, size_t length, void (*f)(T&)) {
    // ...
}
```

Dans cet exemple, `T` est notre paramètre de type générique. Il représente le type des éléments du tableau. Le mot-clé `typename` indique au compilateur que `T` est un type.

### Déclaration de plusieurs paramètres génériques

Il est tout à fait possible d'avoir plusieurs paramètres génériques dans une fonction *template*. Cela peut être utile si vous avez besoin de types différents pour différents arguments de votre fonction.

```cpp
template <typename T, typename F>
void process_data(T data, F function) {
    function(data);
}
```

Ici, `T` représente le type des données à traiter, et `F` pourrait représenter le type de la fonction à appliquer.

### Exemple concret avec `iter`

Pour notre fonction `iter`, nous avons besoin d'un paramètre de type pour représenter le type des éléments du tableau. Nous pourrions également avoir un autre paramètre de type pour la fonction à appliquer, si celle-ci est elle-même un *template*.

```cpp
template <typename T, typename F>
void iter(T* array, size_t length, F f) {
    for (size_t i = 0; i < length; ++i) {
        f(array[i]);
    }
}
```

Dans cet exemple, `T` représente le type des éléments du tableau, et `F` représente le type de la fonction `f`. Cela nous permet d'utiliser `iter` avec des fonctions qui prennent différents types d'arguments. 🎉

### Avantages des paramètres génériques

L'utilisation de paramètres génériques offre plusieurs avantages :

1.  **Réutilisabilité** : Vous pouvez utiliser la même fonction avec différents types de données sans avoir à la réécrire.
2.  **Sécurité de type** : Le compilateur vérifie que les types utilisés sont compatibles, ce qui réduit les erreurs d'exécution.
3.  **Performance** : Les *templates* sont résolus au moment de la compilation, ce qui évite les coûts d'exécution associés aux types dynamiques.

En définissant correctement les paramètres génériques de votre fonction `iter`, vous vous assurez qu'elle est flexible, sûre et performante. N'hésitez pas à expérimenter avec différents types et fonctions pour bien comprendre comment cela fonctionne. 🚀

[Visit StudyRaid](https://app.studyraid.com/en/read/79319/3731049/definition-des-parametres-generiques)
