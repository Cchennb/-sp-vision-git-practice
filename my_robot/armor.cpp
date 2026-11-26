#include "armor.hpp"
#include <iostream>

void Armor::printInfo()
{
    std::cout << "装甲颜色：" << color << "\n";
    std::cout << "装甲宽度：" << width << "\n";
}