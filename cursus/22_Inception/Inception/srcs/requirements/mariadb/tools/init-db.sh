#!/bin/sh

echo "[INFO] Preparing database configuration..."

cat << EOF > /tmp/init-db.sql
    CREATE DATABASE IF NOT EXISTS \`${MYSQL_DATABASE}\`;
    CREATE USER IF NOT EXISTS '${MYSQL_USER}'@'%' IDENTIFIED BY '$(cat "${MYSQL_PASSWORD_FILE}")';
    GRANT SELECT, INSERT, UPDATE, DELETE, CREATE, ALTER, DROP, INDEX ON \`${MYSQL_DATABASE}\`.* TO '${MYSQL_USER}'@'%';
    FLUSH PRIVILEGES;
EOF

echo "[INFO] Starting MariaDB with configuration file..."

exec mysqld_safe --init-file=/tmp/init-db.sql --skip-syslog

until mysqladmin ping -h localhost --silent; do
    sleep 1
done

echo "[INFO] Database Configuration DONE!"

rm -rf /tmp/init-db.sql

wait