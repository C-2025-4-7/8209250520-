#include <iostream>
using namespace std;
int peach(int p)
{
    for(int i=1;i<=9;i++)
    {
        p = 2 * (p + 1);
    }
    return p;
}
int main()
{
    int p = 1;
    cout << "猴子第一天摘桃子的数量" << peach(p) << endl;
    return 0;
}