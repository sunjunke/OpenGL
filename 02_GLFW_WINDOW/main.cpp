#include <iostream>
#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <wrapper/checkError.h>
void framebuffer_size_callback(GLFWwindow* window, int width, int height)
{
	glViewport(0, 0, width, height);
}
void key_callback(GLFWwindow* window, int key, int scancode, int action, int mods)
{
	std::cout << "按键事件: key = " << key << ", scancode = " << scancode
		<< ", action = " << action << ", mods = " << mods << std::endl;
	if (key == GLFW_KEY_ESCAPE && action == GLFW_PRESS)
		glfwSetWindowShouldClose(window, true);
}
int main()
{
	// 初始化GLFW基本环境
	glfwInit();
	//设置opengl主版本号和次版本号，以及使用核心模式
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
	//创建窗口对象
	GLFWwindow* window = glfwCreateWindow(800, 600, "OpenGL Window", nullptr, nullptr);
	//将窗口的上下文设置为当前线程的主上下文
	glfwMakeContextCurrent(window);
	//注册窗口变化回调函数
	glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);
	glfwSetKeyCallback(window, key_callback);
	if(!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
	{
		std::cout << "Failed to initialize GLAD" << std::endl;
		return -1;
	}
	glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
	glViewport(0, 0, 800, 600);
	// 执行窗体循环
	while (!glfwWindowShouldClose(window))
	{
		// 接收并处理事件
		glfwPollEvents();
		gl_call(glClear(GL_COLOR_BUFFER_BIT))
		glfwSwapBuffers(window);
	}
	glfwTerminate();
}