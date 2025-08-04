# API Setup and Execution (Development Mode)

This document describes how to build and run the C++ API service in development mode using Docker.

## Requirements

* Docker installed and running
* Git

## Folder Structure

```
ProductsQuotes/
|│
|├── api/
|   |
|   ├── Dockerfile
|   ├── CMakeLists.txt
|   ├── main.cpp
|   └── src/
|       ├── controllers/
|       ├── services/
|       └── database/
|
|└── client/
```

## First-time Setup

1. Clone the repository:

```bash
git clone https://github.com/<your-username>/ProductsQuotes.git
cd ProductsQuotes
```

2. Build the Docker image:

```bash
cd api
docker build -t products-api .
```

3. Run the container:

```bash
docker run -d --rm -p 18080:18080 --name api-dev products-api
```

> The API will be accessible at `http://localhost:18080/`.

## API Overview

The API exposes endpoints to manage clients and perform CRUD operations.

Example (GET all clients):

```http
GET /clients
```

Example (POST new client):

```http
POST /clients
Content-Type: application/json

{
  "name": "John Doe",
  "email": "john@example.com"
}
```

## Stop the Service

```bash
docker stop api-dev
```

## Notes

* The API uses Crow C++ microframework
* MySQL connection is handled in the `src/database/` folder
* You may modify the Dockerfile to mount volumes or enable debugging
