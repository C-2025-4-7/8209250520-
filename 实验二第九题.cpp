#include <iostream>
using namespace std;
int main()
{
	float a = 0.8;
	float x = 2, y, t = 1;
	y = 0;
	while (x <= 100)
	{
		y = y + x * a;
		t++;
		x = x * 2;
	}
	cout << "平均花费为" << y / (t - 1) << endl;
	return 0;
}