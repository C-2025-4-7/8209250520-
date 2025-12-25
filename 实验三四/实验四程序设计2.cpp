#include<iostream>
#include<string>
using namespace std;
int parseHex(const char *const hexstring)
{
	int final = 0;
	for (int i = 0;i < strlen(hexstring);i++)
	{
		char c = hexstring[i];
		int dec = -1;
		if (c >= '0' && c <= '9')
		{
			dec = c - '0';
		}
		else if (c >= 'a' && c <= 'f')
		{
			dec = 10 + c - 'a';
		}
		else if (c >= 'A' && c <= 'F')
		{
			dec = 10 + c - 'A';
		}
		if (dec == -1)
			return 0;
		final = final*16 + dec;
	}
	return final;
}
int main()
{
	char a[3] = "A5";
	cout << "16进制数" << '\t' << a << '\t' <<"10进制数" << '\t' << parseHex(a) << endl;
}