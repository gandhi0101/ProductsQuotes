# Etapa de compilación
FROM debian:bullseye as builder

ENV DEBIAN_FRONTEND=noninteractive

RUN apt update && apt install -y \
    g++ \
    cmake \
    make \
    libboost-all-dev \
    libssl-dev \
    git \
    curl \
    ca-certificates \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /app
COPY . .

RUN mkdir -p build && cd build && cmake .. && make

# Etapa final
FROM debian:bullseye-slim

RUN apt update && apt install -y \
    libboost-system1.74.0 \
    libssl1.1 \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /app
COPY --from=builder /app/build/api .

EXPOSE 8080

CMD ["./api"]
