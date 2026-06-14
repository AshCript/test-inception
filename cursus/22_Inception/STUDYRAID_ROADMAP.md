# TOTAL : 14 SECTIONS, 57 CHAPITRES.

### ✅ 1. Mise en Place de l'Environnement de Développement. [5 chapitres]

- ✅ Installer une machine virtuelle Debian.
- ✅ Installer Docker et Docker Compose.
- ✅ Configurer le fichier /etc/hosts pour le domaine local.
- ✅ Créer l'arborescence des dossiers du projet.
- ✅ Configurer le fichier .gitignore pour la sécurité.

### 2. Configuration du Serveur Web NGINX. [5 chapitres]

- ✅ Générer des certificats SSL auto-signés ave OpenSSL.
- ✅ Rédiger le Dockerfile pour le conteneur NGINX.
- ✅ Configurer NGINX pour l'écoute sur le port 443 (TLS).
- ✅ Forcer l'utilisation des protocoles TLSv1.2/v1.3.
- ✅ Configurer NGINX pour qu'il s'exécute au premier plan.

### 3. Déploiement et Validation Initiale. [3 chapitres]

- ✅ Créer un docker-compose.yml minimal pour NGINX.
- ✅ Lancer et tester le conteneur NGINX.
- ✅ Vérifier la configuration du serveur et la redirection.

### 4. Création du Conteneur MariaDB. [3 chapitres]

- ✅ Rédiger le Dockerfile pour le conteneur MariaDB. 
- ✅ Modifier la configuration de MariaDB (bind-address).
- ✅ S'assurer que MariaDB n'expose aucun port sur l'hôte.

### 5. Sécurisation et Initialisation de la Base de Données. [4 chapitres]

- ✅ Créer et gérer les secrets (mots de passe).
- ✅ Développer un script d'initialisation pour la base de données.
- ✅ Automatiser la création de la base et des utilisateurs.
- ✅ Configurer l'accès restreint pour l'utilisateur WordPress.

### 6. Intégration et Tests de MariaDB. [4 chapitres]

- ✅ Configurer MariaDB pour son exécution au premier plan.
- ✅ Intégrer le service MariaDB dans docker-compose.yml.
- ✅ Définir un réseau Docker interne personnalisé.
- ✅ Tester le bon démarrage et l'isolement du conteneur.

### 7. Configuration de WordPress et PHP-FPM. [3 chapitres]

- ✅ Rédiger le Dockerfile pour le conteneur WordPress.
- ✅ Configurer PHP-FPM pour écouter sur le port 9000.
- ✅ Intégrer l'outil en ligne de commande WP-CLI.

### 8. Automatisation de l'installation de Wordpress. [5 chapitres]

- ✅ Développer un script d'initialisation pour WordPress.
- ✅ Automatiser le téléchargement du coeur de WordPress.
- ✅ Utiliser WP-CLI pour la configuration (wp config create).
- ✅ Utiliser WP-CLI pour l'installation (wp core install).
- ✅ Créer automatiquement les deux utilisateurs requis.

### 9. Connexion de la Stack et Déploiement Final. [4 chapitres]

- ❌ Lier NGINX à PHP-FPM via FastCGI.
- ❌ Mettre à jour docker-compose.yml avec le service WordPress.
- ❌ Lancer le stack complète pour un premier test.
- ❌ Valider l'accès au site et au panneau d'administration.

### 10. Gestion de la Persistance des Données. [4 chapitres]

- ❌ Déclarer les volumes Docker nommés pour les données.
- ❌ Configurer le chemin de stockage des volumes sur l'hôte.
- ❌ Associer le volume MariaDB à sa base de données.
- ❌ Associer le volume WordPress aux fichiers du site.

### 11. Automatisation avec Makefile. [6 chapitres]

- ❌ Créer un Makefile à la racine du projet.
- ❌ Implémenter la règle 'all' pour construire et lancer.
- ❌ Implémenter la règle 'down' pour arrêter.
- ❌ Implémenter la règle 'clean' pour nettoyer les conteneurs.
- ❌ Implémenter la règle 'fclean' pour un nettoyage complet.
- ❌ Implémenter la règle 're' pour reconstruire et relancer.

### 12. Tests de Résilience de l'Infrastructure. [3 chapitres]

- ❌
- ❌
- ❌

### 13. Rédaction de la Documentation du Projet. [5 chapitres]

- ❌
- ❌
- ❌
- ❌
- ❌

### 14. Vérification Finale et Sécurité du Dépôt. [3 chapitres]

- ❌
- ❌
- ❌