// 实验三第一题.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;
int m(int x, int y)
{
    int i = min(x, y);
    while (x % i != 0 || y % i != 0)
    {
        i--;
    }
    return i;
}
int n(int x, int y)
{
    int i = max(x, y);
    while (i % x != 0 || i % y != 0)
    {
        i++;
    }
    return i;
}
int main()
{
    cout << "请输入两个数字：";
    int a, b;
    cin >> a >> b;
    cout <<"最大公约数是"<< m(a, b) << endl;
    cout << "最小公倍数为" << n(a, b) << endl;
    return 0;
}