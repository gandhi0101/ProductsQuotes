#pragma once
#include <GLFW/glfw3.h>  // ← importante

enum class ActiveView
{
    Clients,
    Settings
};

extern ActiveView currentView;

void renderApp(GLFWwindow* window);
