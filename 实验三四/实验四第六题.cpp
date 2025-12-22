#include<iostream>
using namespace std;
void count(const char s[], int counts[])
{
	for (int i = 0;i < 26;i++)
	{
		counts[i] = 0;
		for (int j = 0;s[j] != '\0';j++)
		{
			if (s[j] == 97+i || s[j] == 65+i)
				counts[i]++;
		}
	}
}
int main()
{
	char s[300];
	int counts[26];
	cout << "Enter a string:";
	fgets(s, sizeof(s),stdin);
	count(s, counts);
	for (int i = 0;i < 26;i++)
	{
		if (counts[i] > 0)
			cout << char ('a' + i )<< ":" << counts[i] << " " << "times"<<endl;
	}
}