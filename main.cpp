#include <Windows.h>
#include <math.h>


void EntryPoint()
{
	MessageBoxExA(NULL, "Hi from message box", "Title!", 0, 0);
	ExitProcess(0);
	cos(1.0);
}