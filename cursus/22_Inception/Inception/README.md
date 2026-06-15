
```sh
# Reset DOCKER :
4@2:~$ docker system prune -a --volumes -f

# CrEer un docker image :
4@2:~$ docker build -t image-name /chemain/vers/Dockerfile

# Lancer le conteneur en mode detache :
4@2:~$ docker compose up -d

# Suivre les logs en temps reel :
4@2:~$ docker compose logs -f

# ArrEter et supprimer le conteneur :
4@2:~$ docker compose down


# ExEcuter une commande :
# USAGE : docker container exec [CONTAINER_ID/CONTAINER_NAME] [CMD]
# USAGE 2 : docker exec -it [CONTAINER_ID/CONTAINER_NAME] [CMD]
# Example :
4@2:~$ docker container exec 0903d664c592 ls
4@2:~$ docker exec -it 0903d664c592 ls

4@2:~$ docker container exec nginx ls
4@2:~$ docker exec -it nginx ls
```