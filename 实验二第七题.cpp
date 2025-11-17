#include <iostream>
using namespace std;
int main()
{
	for (int i = 1; i <= 5; i++)
		{
			for(int y=5;y>=i;y--)
			{
				cout << " ";
			}
			for (int x = 1;x <= i;x++)
			{
				cout << "*";
			}
			cout << endl;
		}
	return 0;
}