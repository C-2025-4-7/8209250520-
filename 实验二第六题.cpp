
#include <iostream>
using namespace std;
int main()
{
    int a, b;
	cout << "请输入两个数字" << endl;
	cin >> a >> b;
	int i = max(a, b);
	while (i % a + i % b != 0)
	{
		i++;
	}
	cout << "最小公倍数为" << i << endl;
	int x = min(a,b);
	while (a % x + b % x != 0)
	{
		x--;
	}
	cout << "最大公约数为" << x << endl;
	return 0;
}