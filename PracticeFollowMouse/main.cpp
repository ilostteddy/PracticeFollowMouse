#include <graphics.h>
#include <windows.h>
#include <iostream>
using namespace std;

int main() {
    HWND test = initgraph(1280, 720);
    SetWindowTextW(test, L"球跟随鼠标");

    int x = 640;
    int y = 360;
    int radius = 30;

	BeginBatchDraw();

    while (true) {
        // 创建这个结构体变量用于存储捕获到的消息。
        ExMessage msg;
        // peekmessage 函数用于检查消息队列中是否有消息可用。
        // 如果有消息可用，它会将该消息存储在 msg 变量中，并返回 true；否则返回 false。
        while (peekmessage(&msg, -1)) {
            //检查当前捕获到的消息是不是 “鼠标移动” 消息。
            if (msg.message == WM_MOUSEMOVE) {
                x = msg.x;
                y = msg.y;
            }

            // 圆的放大缩小功能
            if (msg.message == WM_MOUSEWHEEL) {
                if (msg.wheel > 0) {
                    radius += 5;
                }
                else {
                    radius -= 5;
                    if (radius < 5) {
                        radius = 5; // 防止半径变得过小
                    }
                }

            }
            // 清除当前绘图窗口的内容。
            cleardevice();
            solidcircle(x, y, radius);
            FlushBatchDraw();
        }
    }
    EndBatchDraw();
    return 0;
}