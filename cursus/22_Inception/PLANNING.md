# 📅 PLANNING DE COMBAT : INCEPTION (19 JOURS)

*This project planning has been structured to complete the 42 curriculum Inception project within a strict 19-day timeframe.*

---

## 🟥 PHASE 1 : INFRASTRUCTURE & NGINX (Jours 1 à 4)
**Objectif :** Obtenir une machine virtuelle fonctionnelle avec un premier conteneur NGINX sécurisé répondant sur le port 443.

- [ ] **Jour 1 : Préparation de l'environnement et de l'arborescence**
  - [ ] Installer et configurer une machine virtuelle Debian (avant-dernière version stable).
  - [ ] Installer le moteur Docker et le plugin Docker Compose moderne.
  - [ ] Configurer le fichier `/etc/hosts` de la VM : `127.0.0.1  login.42.fr`.
  - [ ] Créer l'architecture stricte des dossiers : `srcs/requirements/{nginx,mariadb,wordpress}`, `secrets/`.
  - [ ] **Sécurité immédiate :** Écrire le `.gitignore` pour exclure `srcs/.env` et `secrets/`.

- [ ] **Jour 2 : Certificats SSL et Dockerfile NGINX**
  - [ ] Écrire un script ou utiliser des commandes OpenSSL pour générer des certificats auto-signés (clé privée et certificat).
  - [ ] Commencer l'écriture du `Dockerfile` pour NGINX (interdiction d'utiliser le tag `:latest`).

- [ ] **Jour 3 : Configuration TLS et premier serveur NGINX**
  - [ ] Rédiger le fichier de configuration NGINX (`nginx.conf`) : Écoute exclusive sur le port 443, protocoles TLSv1.2 ou TLSv1.3 uniquement.
  - [ ] Configurer NGINX pour tourner au premier plan (`nginx -g "daemon off;"`).

- [ ] **Jour 4 : Premier test de déploiement (Docker Compose minimal)**
  - [ ] Créer un `docker-compose.yml` temporaire ne contenant que le service NGINX.
  - [ ] Lancer le conteneur et tester l'accès depuis le navigateur de la VM sur `https://login.42.fr` (vérifier que le protocole TLS est bien respecté).

---

## 🟨 PHASE 2 : LE PILIER MARIADB (Jours 5 à 9)
**Objectif :** Mettre en place un conteneur de base de données isolé, sécurisé par variables d'environnement/secrets, et accessible uniquement en interne.

- [ ] **Jour 5 : Dockerfile de MariaDB**
  - [ ] Écrire le `Dockerfile` pour MariaDB (basé sur l'image Debian/Alpine propre choisie).
  - [ ] Modifier la configuration globale de MariaDB (`my.cnf` ou `50-server.cnf`) pour changer le `bind-address` à `0.0.0.0` (écoute sur toutes les interfaces réseau Docker).

- [ ] **Jour 6 : Création des secrets et variables locaux**
  - [ ] Remplir le fichier `srcs/.env` et créer les fichiers de mots de passe dans `secrets/` (`db_password.txt`, `db_root_password.txt`).
  - [ ] Écrire l'ébauche du script d'initialisation de la base de données (`tools/entrypoint.sh`).

- [ ] **Jour 7 : Script d'initialisation MariaDB robustifié**
  - [ ] Finaliser le script d'initialisation : démarrage temporaire du serveur local, création de la base de données WordPress, configuration du mot de passe `root`, création de l'utilisateur WordPress avec les accès restreints, puis extinction propre pour passer le relais au démon principal.

- [ ] **Jour 8 : Lancement au premier plan et intégration compose**
  - [ ] Configurer l'exécution finale de MariaDB au premier plan via `mysqld` ou `mysqld_safe`.
  - [ ] Ajouter le service MariaDB au fichier `srcs/docker-compose.yml` en incluant le réseau interne personnalisé.

- [ ] **Jour 9 : Tests d'étanchéité et de santé**
  - [ ] Lancer les services NGINX + MariaDB.
  - [ ] Vérifier à l'aide de `docker ps` et `docker logs` que MariaDB s'initialise correctement sans planter et qu'il n'expose aucun port sur la machine hôte.

---

## 🟦 PHASE 3 : WORDPRESS & PHP-FPM (Jours 10 à 14)
**Objectif :** Configurer PHP-FPM, automatiser l'installation complète de WordPress avec ses deux utilisateurs, et faire communiquer l'intégralité de la stack.

- [ ] **Jour 10 : Configuration PHP-FPM**
  - [ ] Écrire le `Dockerfile` de WordPress.
  - [ ] Modifier la configuration de PHP-FPM (`www.conf`) pour qu'il écoute sur le port `9000` (au lieu du socket local Unix standard) afin de dialoguer avec NGINX.

- [ ] **Jour 11 : Intégration de WP-CLI**
  - [ ] Ajouter le téléchargement de l'outil `wp-cli` dans le `Dockerfile` et lui donner les droits d'exécution.
  - [ ] Commencer à concevoir le script d'initialisation (`tools/wp_init.sh`) qui téléchargera le cœur de WordPress si les fichiers ne sont pas déjà présents.

- [ ] **Jour 12 : Script d'installation automatique et gestion des utilisateurs**
  - [ ] Compléter le script avec les commandes `wp config create` et `wp core install`.
  - [ ] **Règle stricte :** Créer exactement deux utilisateurs, dont un administrateur dont le nom ne contient aucunement "admin", "Admin", ou "administrator".

- [ ] **Jour 13 : Liaison NGINX / PHP-FPM via Docker Compose**
  - [ ] Mettre à jour le fichier `nginx.conf` pour rediriger les requêtes de fichiers `.php` vers le conteneur WordPress (`fastcgi_pass wordpress:9000;`).
  - [ ] Ajouter le bloc de configuration WordPress dans le `docker-compose.yml` (partageant le même réseau).

- [ ] **Jour 14 : Premier affichage du site web**
  - [ ] Lancer la stack complète : `docker compose up --build`.
  - [ ] Valider l'accès à l'adresse `https://login.42.fr`. Se connecter au panneau d'administration avec les identifiants générés pour s'assurer du bon fonctionnement.

---

## 🟩 PHASE 4 : AUTOMATISATION, VOLUMES & CORRECTION (Jours 15 à 17)
**Objectif :** Gérer la persistance des données sur la machine hôte et créer un script d'automatisation global (Makefile).

- [ ] **Jour 15 : Configuration des Volumes Nommés**
  - [ ] Déclarer les deux volumes nommés persistants requis dans le `docker-compose.yml` (un pour la BDD MariaDB, un pour les fichiers WordPress).
  - [ ] Configurer la destination stricte des volumes sur la machine hôte dans le répertoire `/home/login/data/` (en remplaçant par votre identifiant).

- [ ] **Jour 16 : Rédaction du Makefile**
  - [ ] Créer un `Makefile` à la racine du projet avec les règles impératives :
    - `all` / `up` : Crée les répertoires nécessaires sur l'hôte, puis compile et lance les conteneurs.
    - `down` : Arrête proprement les conteneurs.
    - `clean` : Supprime les conteneurs, les réseaux et les images intermédiaires.
    - `fclean` : Appelle `clean` et supprime définitivement les volumes Docker ainsi que toutes les données locales de `/home/login/data/`.
    - `re` : Réinitialise tout et relance l'infrastructure depuis zéro.

- [ ] **Chronomètre Jour 17 : Tests de résilience et de persistance**
  - [ ] **Test de persistance :** Ajouter un article sur WordPress, faire `make down` (ou redémarrer la VM), faire `make up`. L'article doit toujours exister.
  - [ ] **Test de crash :** Simuler un arrêt brutal d'un conteneur avec `docker stop` et vérifier qu'il redémarre automatiquement grâce à la politique `restart: always` ou `on-failure`.

---

## ⬛ PHASE 5 : DOCUMENTATIONS ET FINALISATION (Jours 18 à 19)
**Objectif :** Rédiger la documentation Markdown obligatoire requise pour la validation et préparer la soutenance.

- [ ] **Jour 18 : Rédaction du README.md obligatoire**
  - [ ] Commencer impérativement la première ligne en italique : *This project has been created as part of the 42 curriculum by <login>.*
  - [ ] Rédiger les sections Description, Instructions, et Resources (détailler précisément l'usage fait de l'IA).
  - [ ] Rédiger la partie théorique comparative : VM vs Docker, Secrets vs Variables d'environnement, Réseau Docker vs Réseau Host, et Volumes vs Bind Mounts.

- [ ] **Jour 19 : USER_DOC.md, DEV_DOC.md et vérification finale**
  - [ ] Rédiger le fichier `USER_DOC.md` (comment démarrer/arrêter, accès utilisateur et administration, état des services).
  - [ ] Rédiger le fichier `DEV_DOC.md` (installation complète *from scratch*, configuration des fichiers secrets, commandes utiles).
  - [ ] **Ultime check de sécurité :** Exécuter `git status` et inspecter le dépôt pour s'assurer qu'aucun mot de passe ou fichier texte confidentiel n'a été indexé par Git. Le projet est prêt à être poussé !
