# Project: TCP Server v1.0

FROM ubuntu:20.04

ENV DEBIAN_FRONTEND=noninteractive

RUN apt-get update && apt-get install -y \
    qt5-default \
    build-essential \
    && rm -rf /var/lib/apt/lists/*

COPY . /app/server

WORKDIR /app/server

RUN qmake tcp_server.pro && make

EXPOSE 12345

CMD ["./tcp_server"]