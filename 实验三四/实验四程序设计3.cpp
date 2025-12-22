#include<iostream>
using namespace std;
void paixu(int a[], int n)
{
	for (int i = 0;i < n;i++)
	{
		for (int j = i + 1;j < n;j++)
		{
			if (a[i] > a[j])
			{
				int t;
				t = a[i];
				a[i] = a[j];
				a[j] = t;
			}
		}
	}
}
int main()
{
	int i;
	cout << "请输入数组元素个数";
	cin >> i;
	int* a = new int[i];
	cout << "请输入数组元组";
	for (int n = 0;n < i;n++)
	{
		cin >> a[n];
	}
	cout << "指针的地址为" << a << endl;
	cout << "数组元素";
	for (int n = 0;n < i;n++)
	{
		cout << a[n]<<" ";
	}
	cout << endl;
	cout << "数组元素从大到小排序：";
	paixu(a, i);
	for (int n = 0;n < i;n++)
	{
		cout << a[n];
	}
	delete[] a;
}