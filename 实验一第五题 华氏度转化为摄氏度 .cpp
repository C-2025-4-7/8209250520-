#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	double i;
	cout << "请输入华氏温度" << endl;
	cin >> i;
	cout << "对应的摄氏温度为" << fixed<<setprecision(2)<<(i-32)*1.8 << endl;
	return 0;
}