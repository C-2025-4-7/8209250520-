#include <iostream>
using namespace std;
int main()
{
	bool n[100] = { 0 };
	for (int i = 0;i < 100;i++)
		for (int j = i;j < 100;j+=i+1)
			if (n[j] == 0)
				n[j] = 1;
			else
				n[j] = 0;
	for (int i = 0;i < 100;i++)
		if (n[i] == 1)
			cout << i+1 << " ";
}