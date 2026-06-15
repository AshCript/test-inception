#!/bin/bash

if [ ! -f /var/www/html/wp-config.php ]; then
    until (echo > /dev/tcp/mariadb/3306) >/dev/null 2>&1; do
        echo "Waiting MariaDB..."
        sleep 2
    done
    wp core download --locale=fr_FR --path=/var/www/html --allow-root
    wp config create --dbname="$WORDPRESS_DB_NAME" --dbuser="$WORDPRESS_DB_USER" --dbpass="$(cat $WORDPRESS_DB_PASSWORD_FILE)" --dbhost=mariadb --path=/var/www/html --allow-root --extra-php << PHP
        define('WP_DEBUG', false);
PHP
    
    if wp core is-installed --path="/var/www/html" --allow-root; then
        echo "[INFO] WordPress installed successfully!"
    else
        wp core install --url="$WORDPRESS_URL" --title="$WORDPRESS_TITLE" --admin_user="temp_user" --admin_password="temp_password" --admin_email="tempemail@42.fr" --skip-email --path=/var/www/html --allow-root
        if ! wp user get "$WORDPRESS_ADMIN_USER" --field=ID --allow-root 2>/dev/null; then
            wp user create $WORDPRESS_ADMIN_USER $WORDPRESS_ADMIN_EMAIL --role=administrator --user_pass="$(cat $WORDPRESS_ADMIN_PASSWORD_FILE)" --path=/var/www/html --porcelain --allow-root
        fi
        if ! wp user get "$WORDPRESS_USER" --field=ID --allow-root 2>/dev/null; then
            wp user create $WORDPRESS_USER $WORDPRESS_EMAIL --role=author --user_pass="$(cat $WORDPRESS_PASSWORD_FILE)" --path=/var/www/html --porcelain --allow-root
        fi
        wp user delete 1 --yes --allow-root
    fi
    chown -R www-data:www-data /var/www/html
fi

exec php-fpm8.2 --nodaemonize