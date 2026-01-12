#include <glad.h>
#include <GLFW/glfw3.h>
#include <iostream>

int main() {
    // 1. Init GLFW
    if (!glfwInit()) {
        std::cout << "GLFW init failed\n";
        return -1;
    }

    // 2. Request OpenGL 4.5 Core
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 5);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    // 3. Create window
    GLFWwindow* window =
        glfwCreateWindow(800, 600, "OpenGL Setup Test", nullptr, nullptr);

    if (!window) {
        std::cout << "Window creation failed\n";
        glfwTerminate();
        return -1;
    }

    glfwMakeContextCurrent(window);

    // 4. Load OpenGL functions via GLAD
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        std::cout << "GLAD init failed\n";
        return -1;
    }

    // 5. Print versions
    std::cout << "OpenGL Version  : "
              << glGetString(GL_VERSION) << std::endl;

    std::cout << "GLSL Version    : "
              << glGetString(GL_SHADING_LANGUAGE_VERSION) << std::endl;

    // 6. Main loop
    while (!glfwWindowShouldClose(window)) {
        glClearColor(0.1f, 0.1f, 0.15f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}
