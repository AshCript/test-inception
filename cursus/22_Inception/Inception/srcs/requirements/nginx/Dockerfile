FROM debian:bookworm

RUN apt-get update \
    && apt-get install -y --no-install-recommends \
        nginx \
        openssl \
        ca-certificates \
    && apt-get clean \
    && rm -rf /var/lib/apt/lists/*

RUN mkdir -p /etc/nginx/conf.d

COPY conf/nginx.conf /etc/nginx/conf.d/nginx.conf

COPY tools/start_nginx.sh /usr/local/bin/start_nginx.sh

COPY tools/generate_ssl.sh /usr/local/bin/generate_ssl.sh

RUN chmod +x /usr/local/bin/generate_ssl.sh \
    && mkdir -p /etc/nginx/ssl \
    && /usr/local/bin/generate_ssl.sh \
    && rm /usr/local/bin/generate_ssl.sh

EXPOSE 443

CMD ["/usr/local/bin/start_nginx.sh"]