# Checklist Inception - 42 Project

## 🔲 Étape 1 : Configuration de la VM & Environnement
- [ ] [cite_start]Installer une VM sous Debian (avant-dernière version stable ou avant-dernière version stable d'Alpine)[cite: 4, 7].
- [ ] [cite_start]Installer Docker et l'extension Docker Compose sur la VM[cite: 4].
- [ ] [cite_start]Configurer le fichier `/etc/hosts` de la VM pour lier `127.0.0.1` à `votre_login.42.fr`[cite: 40, 41].

## 🔲 Étape 2 : Structure du Projet & Sécurité
- [ ] [cite_start]Créer l'arborescence des dossiers conforme au sujet (`srcs/requirements/`, `secrets/`, etc.)[cite: 72, 78, 79, 93].
- [ ] [cite_start]Créer un fichier `.gitignore` et y ajouter `srcs/.env` ainsi que le dossier `secrets/`[cite: 48, 92, 122].
- [ ] [cite_start]Créer les fichiers de secrets locaux (`db_password.txt`, `db_root_password.txt`, `credentials.txt`)[cite: 84, 85, 86].
- [ ] [cite_start]S'assurer qu'aucun mot de passe ou clé API n'est écrit en dur dans les Dockerfiles ou poussé sur Git[cite: 44, 48, 123].

## 🔲 Étape 3 : Configuration des Services (Dockerfiles & Conf)

### NGINX
- [ ] [cite_start]Écrire le `Dockerfile` (sans utiliser le tag `latest`)[cite: 9, 43, 113].
- [ ] [cite_start]Configurer NGINX pour écouter uniquement sur le port `443`[cite: 49, 57].
- [ ] [cite_start]Configurer les protocoles TLSv1.2 ou TLSv1.3 uniquement[cite: 14, 49].
- [ ] Générer et intégrer un certificat SSL auto-signé.
- [ ] [cite_start]S'assurer que NGINX tourne au premier plan (pas de démon en tâche de fond, pas de boucle infinie hacky)[cite: 26, 27, 31].

### MariaDB
- [ ] [cite_start]Écrire le `Dockerfile` (sans utiliser le tag `latest`)[cite: 9, 43, 106].
- [ ] [cite_start]Configurer MariaDB pour écouter sur le réseau Docker (modifier le `bind-address` à `0.0.0.0`)[cite: 21].
- [ ] [cite_start]Écrire un script d'initialisation (`tools/`) pour créer la base de données et les utilisateurs via les variables/secrets[cite: 17, 45, 47, 107].
- [ ] [cite_start]S'assurer que le service tourne au premier plan[cite: 31, 32].

### WordPress + PHP-FPM
- [ ] [cite_start]Écrire le `Dockerfile` (sans utiliser le tag `latest`)[cite: 9, 43, 100].
- [ ] [cite_start]Configurer PHP-FPM pour écouter sur le port `9000` (et non sur un socket local)[cite: 59].
- [ ] [cite_start]Installer WordPress et configurer le fichier `wp-config.php` (sans inclure NGINX dans ce conteneur)[cite: 15].
- [ ] Écrire un script d'initialisation utilisant `wp-cli` pour configurer le site automatiquement.
- [ ] [cite_start]Créer exactement deux utilisateurs WordPress[cite: 35].
- [ ] [cite_start]Vérifier que l'identifiant de l'administrateur ne contient pas `admin`, `Admin`, `administrator` ou `Administrator`[cite: 36].
- [ ] [cite_start]S'assurer que PHP-FPM tourne au premier plan[cite: 31, 32].

## 🔲 Étape 4 : Orchestration (Docker Compose & Volumes)
- [ ] [cite_start]Écrire le fichier `srcs/docker-compose.yml`[cite: 10, 91].
- [ ] [cite_start]Configurer un réseau Docker personnalisé (Interdiction d'utiliser `network: host`, `--link` ou `links:`)[cite: 21, 29, 30].
- [ ] [cite_start]Configurer deux volumes nommés Docker (Pas de bind mounts autorisés ici)[cite: 17, 18, 19].
- [ ] [cite_start]Configurer la destination des volumes sur la machine hôte dans `/home/votre_login/data`[cite: 20, 38].
- [ ] [cite_start]Configurer la politique de redémarrage automatique en cas de crash (`restart: always` ou `on-failure`)[cite: 22].
- [ ] [cite_start]Lier correctement le fichier `.env` et les secrets Docker au fichier compose[cite: 46, 47].

## 🔲 Étape 5 : Automatisation (Makefile)
- [ ] [cite_start]Écrire un `Makefile` à la racine du projet[cite: 10, 77].
- [ ] [cite_start]Règle `all` (ou `up`) : Créer les dossiers de données sur l'hôte, puis compiler et lancer les conteneurs en arrière-plan[cite: 11, 20].
- [ ] Règle `down` : Arrêter les conteneurs.
- [ ] Règle `clean` : Arrêter les conteneurs et supprimer les réseaux/images créés.
- [ ] Règle `fclean` : Appeler `clean` et supprimer définitivement les volumes Docker ainsi que les dossiers de données sur l'hôte.
- [ ] Règle `re` : Recompiler et relancer l'infrastructure proprement depuis zéro.

## 🔲 Étape 6 : Documentation Obligatoire (Markdown)
- [ ] [cite_start]Créer le fichier `README.md` en anglais[cite: 131, 149].
  - [ ] [cite_start]Première ligne en italique : *This project has been created as part of the 42 curriculum by...*[cite: 134].
  - [ ] [cite_start]Sections incluses : Description, Instructions, Resources (avec mention de l'usage de l'IA)[cite: 135, 136, 137].
  - [ ] [cite_start]Partie théorique rédigée (VM vs Docker, Secrets vs Env, Docker Net vs Host Net, Volumes vs Bind Mounts)[cite: 141, 142, 143, 144, 145].
- [ ] [cite_start]Créer le fichier `USER_DOC.md` en anglais (services fournis, start/stop, accès au site/admin, gestion des credentials)[cite: 155, 156, 157, 158, 159, 160, 161].
- [ ] [cite_start]Créer le fichier `DEV_DOC.md` en anglais (setup from scratch, build, commandes de gestion, persistance des données)[cite: 163, 165, 166, 167, 168, 169].

## 🔲 Étape 7 : Validation des Tests (Auto-Évaluation)
- [ ] [cite_start]Exécuter `make` : l'infrastructure se lance sans erreur[cite: 10, 167].
- [ ] [cite_start]Lancer `docker ps` : NGINX, MariaDB et WordPress tournent tous en tâche de fond[cite: 6, 14, 15, 16].
- [ ] [cite_start]Ouvrir `https://votre_login.42.fr` dans le navigateur : le site est accessible et sécurisé par TLS[cite: 14, 41, 49].
- [ ] [cite_start]Accéder au panneau d'administration WordPress avec l'utilisateur créé[cite: 160].
- [ ] [cite_start]Tester la persistance : Ajouter un article, faire `make down` puis `make up`, et vérifier que l'article est toujours présent[cite: 17, 18, 169].
- [ ] [cite_start]Tester un crash : Simuler l'arrêt d'un conteneur (`docker stop <container_id>`) et vérifier qu'il redémarre automatiquement[cite: 22].
