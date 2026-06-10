# 🎯 INCEPTION : TO-DO LIST & PLANNING DE COMBAT INTEGRÉ (19 JOURS)

*Ce document fusionne les exigences réglementaires du sujet (Checklist) avec le calendrier d'exécution strict sur 19 jours pour le projet Inception de 42.*

---

## 🟥 PHASE 1 : INFRASTRUCTURE & NGINX (Jours 1 à 4)
**Objectif de la phase :** Obtenir une machine virtuelle fonctionnelle avec un premier conteneur NGINX sécurisé répondant exclusivement sur le port 443 en TLS.

### 📅 Calendrier Quotidien
- [X] **Jour 1 : Préparation de l'environnement et de l'arborescence**
  - [X] Installer et configurer une machine virtuelle Debian (avant-dernière version stable).
  - [X] Installer le moteur Docker et le plugin Docker Compose moderne.
  - [X] Configurer le fichier `/etc/hosts` de la VM : `127.0.0.1  login.42.fr`.
  - [X] Créer l'architecture stricte des dossiers : `srcs/requirements/{nginx,mariadb,wordpress}`, `secrets/`.
  - [X] **Sécurité immédiate :** Écrire le `.gitignore` pour exclure `srcs/.env` et `secrets/`.
- [X] **Jour 2 : Certificats SSL et Dockerfile NGINX**
  - [X] Écrire un script ou utiliser des commandes OpenSSL pour générer des certificats auto-signés (clé privée et certificat).
  - [X] Commencer l'écriture du `Dockerfile` pour NGINX.
- [X] **Jour 3 : Configuration TLS et premier serveur NGINX**
  - [X] Rédiger le fichier de configuration NGINX (`nginx.conf`) : Écoute exclusive sur le port 443, protocoles TLSv1.2 ou TLSv1.3 uniquement.
  - [X] Configurer NGINX pour tourner au premier plan (`nginx -g "daemon off;"`).
- [X] **Jour 4 : Premier test de déploiement (Docker Compose minimal)**
  - [X] Créer un `docker-compose.yml` temporaire ne contenant que le service NGINX.
  - [X] Lancer le conteneur et tester l'accès depuis le navigateur de la VM sur `https://login.42.fr`.

### 🔍 Checklist de Validation Phase 1
- [X] La VM tourne sur une version stable/pénultième propre (Debian/Alpine).
- [X] Le fichier `/etc/hosts` redirige correctement `votre_login.42.fr` vers `127.0.0.1`.
- [X] Le `Dockerfile` de NGINX est écrit à la main et n'utilise pas le tag `:latest`.
- [X] Le serveur NGINX n'écoute **que** sur le port 443.
- [X] Les protocoles de sécurité sont limités à **TLSv1.2** ou **TLSv1.3**.
- [X] NGINX tourne de manière native au premier plan (sans astuce de type `tail -f` ou boucle infinie).

---

## 🟨 PHASE 2 : LE PILIER MARIADB (Jours 5 à 9)
**Objectif de la phase :** Mettre en place un conteneur de base de données isolé, sécurisé par variables d'environnement/secrets, et accessible uniquement en interne.

### 📅 Calendrier Quotidien
- [X] **Jour 5 : Dockerfile de MariaDB**
  - [X] Écrire le `Dockerfile` pour MariaDB (basé sur l'image Debian/Alpine propre choisie).
  - [ ] Modifier la configuration globale de MariaDB (`my.cnf` ou `50-server.cnf`) pour changer le `bind-address` à `0.0.0.0`.
- [ ] **Jour 6 : Création des secrets et variables locaux**
  - [ ] Remplir le fichier `srcs/.env` et créer les fichiers de mots de passe dans `secrets/` (`db_password.txt`, `db_root_password.txt`).
  - [ ] Écrire l'ébauche du script d'initialisation de la base de données (`tools/entrypoint.sh`).
- [ ] **Jour 7 : Script d'initialisation MariaDB robustifié**
  - [ ] Finaliser le script d'initialisation : démarrage temporaire du serveur local, création de la base de données WordPress, configuration du mot de passe `root`, création de l'utilisateur WordPress avec les accès restreints, puis extinction propre.
- [ ] **Jour 8 : Lancement au premier plan et intégration compose**
  - [ ] Configurer l'exécution finale de MariaDB au premier plan via `mysqld` ou `mysqld_safe`.
  - [ ] Ajouter le service MariaDB au fichier `srcs/docker-compose.yml` en incluant le réseau interne personnalisé.
- [ ] **Jour 9 : Tests d'étanchéité et de santé**
  - [ ] Lancer les services NGINX + MariaDB.
  - [ ] Vérifier à l'aide de `docker ps` et `docker logs` que MariaDB s'initialise correctement sans planter et qu'il n'expose aucun port sur la machine hôte.

### 🔍 Checklist de Validation Phase 2
- [ ] Le `Dockerfile` de MariaDB est écrit à la main (pas de tag `:latest`).
- [ ] Le conteneur ne contient que MariaDB (pas de NGINX à l'intérieur).
- [ ] Le port 3306 n'est **pas** exposé sur la machine hôte (pas de `ports:` dans le compose pour MariaDB).
- [ ] Le script `entrypoint.sh` configure les utilisateurs à la volée.
- [ ] Aucun mot de passe n'est écrit en dur dans le `Dockerfile` ou poussé sur le dépôt Git.

---

## 🟦 PHASE 3 : WORDPRESS & PHP-FPM (Jours 10 à 14)
**Objectif de la phase :** Configurer PHP-FPM, automatiser l'installation complète de WordPress avec ses deux utilisateurs réglementaires, et faire communiquer toute la stack.

### 📅 Calendrier Quotidien
- [ ] **Jour 10 : Configuration PHP-FPM**
  - [ ] Écrire le `Dockerfile` de WordPress.
  - [ ] Modifier la configuration de PHP-FPM (`www.conf`) pour qu'il écoute sur le port `9000` (au lieu du socket local Unix standard).
- [ ] **Jour 11 : Intégration de WP-CLI**
  - [ ] Ajouter le téléchargement de l'outil `wp-cli` dans le `Dockerfile` et lui donner les droits d'exécution.
  - [ ] Commencer à concevoir le script d'initialisation (`tools/wp_init.sh`) qui téléchargera le cœur de WordPress si les fichiers ne sont pas déjà présents.
- [ ] **Jour 12 : Script d'installation automatique et gestion des utilisateurs**
  - [ ] Compléter le script avec les commandes `wp config create` et `wp core install`.
  - [ ] **Règle stricte :** Créer exactement deux utilisateurs, dont un administrateur dont le nom respecte les contraintes du sujet.
- [ ] **Jour 13 : Liaison NGINX / PHP-FPM via Docker Compose**
  - [ ] Mettre à jour le fichier `nginx.conf` pour rediriger les requêtes de fichiers `.php` vers le conteneur WordPress (`fastcgi_pass wordpress:9000;`).
  - [ ] Ajouter le bloc de configuration WordPress dans le `docker-compose.yml` (partageant le même réseau).
- [ ] **Jour 14 : Premier affichage du site web**
  - [ ] Lancer la stack complète : `docker compose up --build`.
  - [ ] Valider l'accès à l'adresse `https://login.42.fr` et tester l'authentification sur le wp-admin.

### 🔍 Checklist de Validation Phase 3
- [ ] Le conteneur contient WordPress + PHP-FPM uniquement, sans NGINX.
- [ ] PHP-FPM écoute bien sur le port 9000 pour communiquer avec NGINX à travers le réseau Docker.
- [ ] L'installation et la configuration de WordPress sont automatisées via script (usage de `wp-cli`).
- [ ] Il y a exactement deux utilisateurs créés dans la base de données WordPress.
- [ ] **Impératif :** Le nom d'utilisateur de l'administrateur ne contient pas `admin`, `Admin`, `administrator` ou `Administrator`.
- [ ] PHP-FPM tourne au premier plan (`php-fpm -F`).

---

## 🟩 PHASE 4 : AUTOMATISATION, VOLUMES & RESILIENCE (Jours 15 à 17)
**Objectif de la phase :** Gérer la persistance stricte des données sur la machine hôte et créer un script d'automatisation global (Makefile).

### 📅 Calendrier Quotidien
- [ ] **Jour 15 : Configuration des Volumes Nommés**
  - [ ] Déclarer les deux volumes nommés persistants requis dans le `docker-compose.yml` (un pour la BDD MariaDB, un pour les fichiers WordPress).
  - [ ] Configurer la destination stricte des volumes sur la machine hôte dans le répertoire `/home/login/data/`.
- [ ] **Jour 16 : Rédaction du Makefile**
  - [ ] Créer un `Makefile` à la racine du projet avec les règles impératives : `all`, `down`, `clean`, `fclean`, et `re`.
- [ ] **Jour 17 : Tests de résilience et de persistance**
  - [ ] **Test de persistance :** Ajouter un article, exécuter `make down`, puis `make up`. L'article doit persister.
  - [ ] **Test de crash :** Simuler un arrêt brutal d'un conteneur avec `docker stop` et vérifier qu'il redémarre automatiquement.

### 🔍 Checklist de Validation Phase 4
- [ ] Utilisation exclusive de volumes nommés Docker (les bind mounts purs sont interdits pour ces deux stockages persistants).
- [ ] Les volumes stockent physiquement les données dans le dossier `/home/login/data` de la machine hôte.
- [ ] Un réseau Docker personnalisé interconnecte les conteneurs (interdiction d'utiliser `network: host`, `--link` ou `links:`).
- [ ] Tous les conteneurs possèdent une politique de redémarrage automatique en cas de crash (`restart: always` ou `on-failure`).
- [ ] Le `Makefile` à la racine automatise tout le cycle de vie de l'infrastructure.
- [ ] La règle `make fclean` supprime l'intégralité des conteneurs, images, réseaux, volumes et supprime les données du répertoire hôte.

---

## ⬛ PHASE 5 : DOCUMENTATIONS ET FINALISATION (Jours 18 à 19)
**Objectif de la phase :** Rédiger la documentation Markdown obligatoire requise pour la validation et préparer la soutenance.

### 📅 Calendrier Quotidien
- [ ] **Jour 18 : Rédaction du README.md obligatoire**
  - [ ] Commencer impérativement la première ligne en italique : *This project has been created as part of the 42 curriculum by <login>.*
  - [ ] Rédiger les sections Description, Instructions, et Resources (détailler précisément l'usage de l'IA).
  - [ ] Rédiger la partie théorique comparative : VM vs Docker, Secrets vs Variables d'environnement, Réseau Docker vs Réseau Host, et Volumes vs Bind Mounts.
- [ ] **Jour 19 : USER_DOC.md, DEV_DOC.md et vérification finale**
  - [ ] Rédiger le fichier `USER_DOC.md` (comment démarrer/arrêter, accès utilisateur et administration, état des services).
  - [ ] Rédiger le fichier `DEV_DOC.md` (installation complète *from scratch*, configuration des fichiers secrets, commandes utiles).
  - [ ] **Ultime check de sécurité :** Exécuter `git status` et inspecter le dépôt pour s'assurer qu'aucun mot de passe ou fichier texte confidentiel n'a été indexé par Git.

### 🔍 Checklist de Validation Phase 5
- [ ] Le fichier `README.md` est présent à la racine et rédigé en anglais.
- [ ] La première ligne du `README.md` est en italique et mentionne le format requis.
- [ ] Le comparatif théorique complet exigé par le sujet est inclus dans le README.
- [ ] Les fichiers `USER_DOC.md` et `DEV_DOC.md` sont présents à la racine au format Markdown et en anglais.
- [ ] Aucun mot de passe, clé ou identifiant n'est présent dans le dépôt Git (fichiers de secrets ignorés).
