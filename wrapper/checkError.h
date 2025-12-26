#pragma once
#ifdef _DEBUG
#define gl_call(func) func; checkError();
#else
#define gl_call(func) func;
#endif
void checkError();