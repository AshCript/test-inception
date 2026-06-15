#!/bin/bash

mkdir -p /etc/nginx/ssl

# Auto-signed certificate and private key generation
openssl req -x509 -nodes -days 365 \
	-newkey rsa:4096 \
	-keyout /etc/nginx/ssl/as-rakot.42.fr.key \
	-out /etc/nginx/ssl/as-rakot.42.fr.crt \
	-subj "/C=MG/ST=Analamanga/L=Antananarivo/O=42/OU=42Antananarivo/CN=as-rakot.42.fr"

echo "SSL Certificates generated successfully for as-rakot.42.fr!"
