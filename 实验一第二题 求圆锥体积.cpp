// 求圆锥体积.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
#include <iostream>
using namespace std;
double PI = 3.14;
int main()
{
	double r, h,V;
	cout << "输入圆锥的半径" << endl;
	cin >> r;
	cout << "输入圆锥的高" << endl;
	cin >> h;
    V = (r * r * h * PI) / 3;	
	cout << "圆锥面积" << endl;
	cout << "是" << V << endl;
	return 0;
}