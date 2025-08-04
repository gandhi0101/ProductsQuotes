# Gandhi C++ Modular Project — API + GUI

This is a lightweight, modular, and scalable project built entirely in C++ and MySQL. It is designed for performance on low-resource systems, with a focus on simplicity, portability, and long-term maintainability.

The project is composed of two main parts:

- 🔧 **API REST** written in modern C++ with a MySQL database, containerized via Docker
- 🖥️ **Client GUI** also in C++, using a cross-platform graphical interface with modular views and role-based access (planned for future versions)

---

## 🎯 Project Goals

- Build a **fully modular C++ system** using MySQL for persistent storage
- Separate concerns clearly between API and client
- Ensure **cross-platform compatibility** (macOS first, portable to Linux/Windows)
- Keep the system **lightweight and developer-friendly**
- Prepare the architecture for:
  - 📄 PDF and Excel report generation
  - 🔐 Role and permission-based access control
  - 🔁 Continuous development and feature expansion

---

## ⚙️ Tech Stack

| Component   | Technology                  |
|-------------|------------------------------|
| Backend     | C++ + MySQL (Crow or Pistache) |
| GUI         | C++ with Dear ImGui or FLTK  |
| Build System| CMake                        |
| Container   | Docker + docker-compose      |
| Database    | MySQL 8                      |
| Hosting     | Dockerized REST API          |

---

## 📁 Project Structure

    /gandhi-project/
    
    ├── api/             -> C++ REST server with MySQL connection
    ├── client/          -> C++ graphical client with GUI views
    ├── shared/          -> (Optional) Shared configs/utilities
    ├── docker-compose.yml
    ├── .gitignore
    ├── LICENSE
    └── README.md

---

## 🚀 Why C++?

- Full control over memory, performance, and resources
- Native, fast execution even on old machines
- No need for heavy web stacks or scripting runtimes
- Great way to apply solid software engineering principles

---

## ✅ Status

- [x] Architecture and directory structure ready
- [ ] API prototype with C++ + MySQL
- [ ] Basic GUI client (Login, Dashboard, CRUD)
- [ ] PDF/Excel export modules

---

## 🤝 Contributing

This is a personal project, but it is organized in a way that is inclusive and open to external contributions. The goal is to keep the code clean, documented, and easy to understand.

---

> _"Keep it simple. Make it scalable. Build it yourself."_  
> — Gandhi0101 💻
