# TCP Server v1.0

## Собрать образ из Dockerfile
docker build -t brownswick/tcp-server:latest .

## Запустить контейнер
docker run -p 12345:12345 brownswick/tcp-server:latest