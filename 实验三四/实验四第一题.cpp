#include <iostream>
using namespace std;
int main()
{
	int n[10];
	int m[10];
	int a = 0;
	cout << "Enter ten numbers:";
	for (int i = 0;i < 10;i++)
	{
		cin >> n[i];
		bool x = 0;
		for (int j = 0;j < a;j++)
		{
			if (n[i] == m[j])
			{
				x = 1;
				break;
			}
		}
		if (x != 1)
			m[a++] = n[i];
	}
	cout << "The distinct numbers are:";
	for (int i = 0;i < a;i++)
		cout << m[i] << " ";
	cout << endl;
}