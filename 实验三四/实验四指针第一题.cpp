#include <iostream>
using namespace std;
int main()
{
    int i, j, * pi, * pj;
    pi = &i;
    pj = &j;
    i = 5; j = 7;
    cout << "i: " << i << "\t" << "j: " << j << "\t" << pi << "\t" << pj << endl;
    cout << &i << '\t' << *&i << '\t' << &j << '\t' << *&j;
    return 0;
}