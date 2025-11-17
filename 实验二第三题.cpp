#include <iostream>
#include<cmath>
using namespace std;
int main()
{
	double q, w, e;
	cout << "请输入三角形三边" << endl;
	cin >> q>> w >>e;
	if (q + w > e && w + e > q && q + e > w)
		if (q==w||q==e||w==e)
			cout << "三角形是等腰三角形" << endl;
		else
			cout << "三角形不是等腰三角形" << endl;
	else
		cout << "不是三角形" << endl;
	return 0;
}