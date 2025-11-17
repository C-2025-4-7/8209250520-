#include<iostream>
using namespace std;
int main()
{
double x;
cout << "请输入x的值" << endl;
cin >> x;
if (x > 0 && x < 10)
	if (x < 1)
		cout << "Y等于" << 3 - 2 * x << endl;
	else if (x >= 1 && x < 5)
		cout << "Y等于" << 2 / (4 * x) + 1 << endl;
	else
		cout << "Y等于" << x * x << endl;
else
cout << "错误，请重新输入" << endl;
return 0;
}