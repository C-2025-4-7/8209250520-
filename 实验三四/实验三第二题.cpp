// 实验三第二题.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;
bool is_prime(int num)
{
	if (num <= 1)
		return false;
	else
		for (int i = 2;i *2<= num;i++)
		{
			if (num % i == 0)
				return false;
		}
	return true;
}
int main()
{
	int num = 2;
	int i = 0;
	while (i < 200)
	{
		if (is_prime(num) == true)
		{
			cout << num<<"\t";
			i++;
		}
		if (i % 10 == 0)
			cout << endl;
		num++;
	}
}
