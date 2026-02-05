#include <graphics.h>
#include <windows.h>
#include <iostream>
using namespace std;

int main() {
	HWND test = initgraph(1280, 720);
	SetWindowTextW(test, L"Çò¸úËæÊó±ê");
	while(true) {

	}
	return 0;
}