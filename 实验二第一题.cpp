#include <iostream>
using namespace std;
int main()
{
	char i;
	cout << "请输入字符" << endl;
	cin >> i;
	if (i <= 'z' && i >= 'a')
	{
		char upper_i = i - 32;
		cout << "转化为" << upper_i << endl;
	}
	else {
		int a = (int)i;
		cout << "转化为" << a + 1 << endl;
	}
	return 0;
}