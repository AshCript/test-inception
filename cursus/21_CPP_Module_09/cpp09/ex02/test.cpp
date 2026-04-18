template <typename T> // T sera std::vector<t_pair> ou std::list<t_pair>
void mergePairs(T& pairs, typename T::iterator left, typename T::iterator mid, typename T::iterator right) {
    // Création de conteneurs temporaires (L et R)
    T L, R;
    
    typename T::iterator it = left;
    for (int i = 0; it != mid; ++it, ++i) L.push_back(*it);
    L.push_back(*mid); // inclure mid
    
    it = mid; ++it;
    for (; it != right; ++it) R.push_back(*it);
    R.push_back(*right); // inclure right

    typename T::iterator i = L.begin();
    typename T::iterator j = R.begin();
    typename T::iterator k = left;

    while (i != L.end() && j != R.end()) {
        if (i->first <= j->first) { // Comparaison des "Gros"
            *k = *i;
            ++i;
        } else {
            *k = *j;
            ++j;
        }
        ++k;
    }
    // Copier le reste...
}

void mergePairs(std::vector<t_pair>& pairs, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    std::vector<t_pair> L(n1), R(n2);
    for (int i = 0; i < n1; i++) L[i] = pairs[left + i];
    for (int j = 0; j < n2; j++) R[j] = pairs[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i].first <= R[j].first) // On compare les "Gros"
            pairs[k++] = L[i++];
        else
            pairs[k++] = R[j++];
    }
    while (i < n1) pairs[k++] = L[i++];
    while (j < n2) pairs[k++] = R[j++];
}

void sortPairs(std::vector<t_pair>& pairs, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        sortPairs(pairs, left, mid);
        sortPairs(pairs, mid + 1, right);
        mergePairs(pairs, left, mid, right);
    }
}

void PmergeMe::sortPairs(std::vector<t_pair>& pairs, int n) {
    // Cas de base : s'il n'y a qu'une paire, elle est déjà triée
    if (n <= 1) return;

    // 1. On trie récursivement les n-1 premières paires 
    // ou on utilise une approche de type "Merge Sort" appliquée aux paires.
    
    // À 42, on attend souvent que tu implémentes un Merge Sort 
    // qui déplace les paires ENTIÈRES (le gros et son petit associé).
}

// Exemple d'utilisation de lower_bound
{
	std::vector<int>::iterator it = std::lower_bound(main_chain.begin(), limit_it, value_to_insert);
	main_chain.insert(it, value_to_insert);
}

// On définit un type pour plus de clarté
typedef std::pair<int, int> t_pair;

void PmergeMe::processMergeInsertVector() {
    if (_vector.size() < 2) return;

    // 1. Gérer l'élément orphelin (si impair)
    bool has_straggler = (_vector.size() % 2 != 0);
    int straggler = 0;
    if (has_straggler) {
        straggler = _vector.back();
        _vector.pop_back();
    }

    // 2. Créer les paires et trier chaque paire [Gros, Petit]
    std::vector<t_pair> pairs;
    for (size_t i = 0; i < _vector.size(); i += 2) {
        if (_vector[i] < _vector[i + 1])
            pairs.push_back(std::make_pair(_vector[i + 1], _vector[i]));
        else
            pairs.push_back(std::make_pair(_vector[i], _vector[i + 1]));
    }

    // 3. Trier les paires entre elles en fonction du PREMIER élément (le plus gros)
    // C'est ici que la récursion intervient normalement
    sortPairs(pairs, 0, pairs.size() - 1);

    // 4. Construire la Main Chain avec les "Gros"
    std::vector<int> main_chain;
    std::vector<int> pend_chain;

    // Le premier "Petit" est inséré d'office au début (car son "Gros" est le plus petit des gros)
    main_chain.push_back(pairs[0].second);
    for (size_t i = 0; i < pairs.size(); ++i) {
        main_chain.push_back(pairs[i].first);
        pend_chain.push_back(pairs[i].second);
    }
    // Note : On retire le premier pend car on l'a déjà mis dans main_chain
    pend_chain.erase(pend_chain.begin());

    // 5. Insertion des éléments de pend_chain via Jacobsthal
    // C'est ici que tu utilises generateJacobsthalSequence pour choisir l'ordre
    // et std::lower_bound pour trouver la place exacte.
}

void insertBinary(std::vector<int>& dest, int value) {
    std::vector<int>::iterator it = std::lower_bound(dest.begin(), dest.end(), value);
    dest.insert(it, value);
}