#include <Windows.h>


void EntryPoint()
{
	MessageBoxExA(NULL, "Hi from message box", "Title!", 0, 0);
	ExitProcess(0);
}