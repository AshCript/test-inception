NAME = inception
COMPOSE = srcs/docker-compose.yml

all:
	@mkdir -p ${HOME}/data/mariadb
	@mkdir -p ${HOME}/data/wordpress
	@docker compose -f $(COMPOSE) up -d --build

clean:
	@docker compose -f $(COMPOSE) down -v --remove-orphans

fclean: clean
	@docker system prune -a --volumes -f
	@sudo rm -rf ${HOME}/data/mariadb
	@sudo rm -rf ${HOME}/data/wordpress

re: fclean all

down:
	@docker compose -f $(COMPOSE) down --remove-orphans

logs:
	@docker compose -f $(COMPOSE) logs -f

.PHONY: all clean fclean re down logs