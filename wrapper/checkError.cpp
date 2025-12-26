#include "checkError.h"
#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <assert.h>
#include <iostream>
void checkError()
{
	GLenum err = glGetError();
	switch (err)
	{
	case GL_NO_ERROR:
		return;
	case GL_INVALID_ENUM:
		std::cout << "GL_INVALID_ENUM: 枚举参数不合法" << std::endl;
		break;
	case GL_INVALID_VALUE:
		std::cout << "GL_INVALID_VALUE: 数值参数不合法" << std::endl;
		break;
	case GL_INVALID_OPERATION:
		std::cout << "GL_INVALID_OPERATION: 操作不合法" << std::endl;
		break;
	case GL_OUT_OF_MEMORY:
		std::cout << "GL_OUT_OF_MEMORY: 内存溢出" << std::endl;
		break;
	default:
		std::cout << "unknow:未知错误" << std::endl;
		break;
	}
	assert(false);
}