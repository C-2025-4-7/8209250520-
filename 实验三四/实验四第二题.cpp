#include <iostream>
using namespace std;
void bubbleSort(double* n)
{
	bool changed = true;
	do
	{
		changed = false;
		for (int j = 0; j < 9; j++)
			if (n[j] > n[j + 1])
			{
				double t;
				t = n[j];
				n[j] = n[j + 1];
				n[j + 1] = t;
				changed = true;
			}
	} while (changed);
}
int main() 
{
	double n[10];
	for (int i = 0;i < 10;i++)
		cin >> n[i];
	bubbleSort(n);
	for (int i = 0;i < 10;i++)
		cout << n[i] << " ";
}
