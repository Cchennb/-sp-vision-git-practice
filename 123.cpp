#include <iostream>
#include <unistd.h>
using namespace std;

// 打字机输出函数
void printText(const string &text, int speed = 40)
{
    for (char ch : text)
    {
        cout << ch;
        cout.flush();
        usleep(speed * 1000);
    }
}

int main()
{
    printText("=====================================\n");
    usleep(300000);
    printText("          汽修二班 · 萧炎\n");
    usleep(300000);
    printText("=====================================\n\n");
    usleep(400000);

    string line1 = "嫣然，你想跟我分手，不过是觉得自己专升本上了岸，便看不上我这个汽修二班的学生。\n";
    string line2 = "若非三年同窗，本少爷根本不会挽留你半分。\n";
    string line3 = "本科是很强，可我还年轻，有的是时间。\n";
    string line4 = "现在的我的确穿着工服，满手积油，\n";
    string line5 = "可在日后的岁月里你凭什么认为我这双拧螺丝的手就拿不到本科的录取通知书？\n\n";
    string line6 = "—————— 莫欺少年专！——————\n";

    printText(line1);
    usleep(350000);
    printText(line2);
    usleep(350000);
    printText(line3);
    usleep(350000);
    printText(line4);
    usleep(350000);
    printText(line5);
    usleep(400000);
    printText(line6);

    return 0;
}