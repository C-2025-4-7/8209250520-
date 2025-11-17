#include <iostream>
using namespace std;
int main()
{
	double a;
	cout << "请输入数字" << endl;
	cin >> a;
	if (a < 0)
	{
		double b = fabs(a);
		double s = b;
		double d = 0.5 * (s + b / s);
		while (fabs(d - s) >= 1e-10)
		{
			s = d;
			d = 0.5 * (s + b / s);
		}
		cout <<"对应的平方根为"<< d << "i" << endl;
	}
	else
	{
	double x = a;
		double y = 0.5 * (x + a / x);
		while (fabs(y - x) >= 1e-10)
		{
			x = y;
			y = 0.5 * (x + a / x);
		}
		cout <<"对应的平方根为"<< y << endl;
	}
	return 0;
}