// 实验二第四题.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
#include <iostream>
using namespace std;
int main()
{
	int a, b;
	char i;
	cout << "请输入计算式" << endl;
	cin >> a >> i >> b;
	switch (i)
	{
	    case '+':
			cout << a << i << b << "="<<a + b << endl;
			break;
		case '-':
			cout << a << i << b <<"=" <<a - b << endl;
			break;
		case '*':
			cout << a << i << b <<"=" << a * b << endl;
			break;
		case '/':
			if (b == 0)
				cout << "不符合运算规则" << endl;
			else
				cout << a << i << b << "=" << a / b << endl;
			break;
		case '%':
			if (b == 0)
				cout << "不符合运算规则" << endl;
			else
				cout << a << i << b << "=" << a % b << endl;
			break;
		default:
			cout << "错误，仅支持数学运算符+-*%/" << endl;
	}
	return 0;
}
