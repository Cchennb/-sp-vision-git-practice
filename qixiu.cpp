#include <iostream>
#include <unistd.h>
#include <string>
#include <cstdlib>

using namespace std;

// ANSI 颜色控制码
const string RED = "\033[31m";
const string GREEN = "\033[32m";
const string YELLOW = "\033[33m";
const string BLUE = "\033[34m";
const string MAGENTA = "\033[35m";
const string CYAN = "\033[36m";
const string RESET = "\033[0m";
const string BOLD = "\033[1m";

// 逐字输出函数
void typeWrite(string text, int delay = 30)
{
    for (char ch : text)
    {
        cout << ch;
        cout.flush();
        usleep(delay * 1000);
    }
}

// 流光边框
void drawBorder()
{
    string line;
    for (int i = 0; i < 72; i++)
    {
        line += "★";
    }
    cout << endl;
    for (int round = 0; round < 3; round++)
    {
        system("clear");
        cout << CYAN << BOLD << line << RESET << endl;
        usleep(70000);
        cout << MAGENTA << BOLD << line << RESET << endl;
        usleep(70000);
    }
}

// 爆炸特效
void boomEffect()
{
    const string boom = "＊ ☆ ＋ ◇ ○ ● ◆ ★ ＋ ☆ ＊";
    for (int i = 0; i < 12; i++)
    {
        system("clear");
        cout << endl << endl;
        for (int k = 0; k < 6; k++)
        {
            cout << "          " << boom << endl;
        }
        usleep(65000);
    }
}

int main()
{
    system("clear");

    // 开场流光
    drawBorder();
    system("clear");

    cout << endl << endl;
    cout << "          " << RED << BOLD;

    string content = "汽修二班，全都是我的狗！！！";

    typeWrite(content, 45);

    cout << RESET << endl << endl << endl;

    cout << "          " << CYAN;
    typeWrite("—————— 汽修二班 · 萧炎", 50);
    cout << RESET << endl << endl;

    sleep(1);

    // 爆炸收尾特效
    boomEffect();

    system("clear");
    cout << endl << endl;
    cout << MAGENTA << BOLD << "        ★ 传奇永不落幕！萧炎封神 ★" << RESET << endl << endl;

    return 0;
}