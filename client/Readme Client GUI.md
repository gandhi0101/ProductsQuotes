# 🖥️ Client GUI - Build & Run (Development)

This document provides instructions to set up, build, and run the **C++ GUI client** using ImGui + GLFW + OpenGL on macOS.

---

## 📦 Dependencies

Make sure the following are installed via [Homebrew](https://brew.sh):

```bash
brew install cmake glfw
```

* **CMake** – for building the project
* **GLFW** – required for rendering GUI with ImGui

---

## 📁 Project Structure

```bash
ProductsQuotes/
├── client/
│   ├── CMakeLists.txt
│   ├── src/
│   │   ├── main.cpp
│   │   └── ...
│   └── external/
│       └── imgui/ (cloned from GitHub)
```

---

## 🚀 Build Instructions

```bash
cd ProductsQuotes/client
rm -rf build
mkdir build && cd build
cmake ..
make
./client_gui
```
## Running the GUI Client

After compiling successfully, you can run the client from the project root directory with:

```
./client/build/client_gui
```

Or if you are already inside the `client/` directory:

```
./build/client_gui
```


If you see shader-related errors about GLSL version, update `main.cpp`:

```cpp
ImGui_ImplOpenGL3_Init("#version 410"); // or 300 es, depending on your OpenGL support
```

---

## 🐛 Notes

* macOS deprecates OpenGL since 10.14; expect warnings.
* Do not include `client_list.cpp` via `#include "views/client_list.cpp"` in `main.cpp`; only use the header.
* Ensure all `imgui*.cpp` and `imgui_impl_*.cpp` are **compiled** and not just included.

---

## 🧹 .gitignore Suggestions

```gitignore
client/build/
*.o
*.out
*.log
.DS_Store
```
