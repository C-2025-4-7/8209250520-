#include <iostream>
#include<iomanip>
#include "实验三第三题头文件.h"
using namespace std;
int main()
{
    cout << fixed << setprecision(1);
    cout << "Celsius" << "\t" << "Fahrenheit" << "\t" << "|" << "Fahrenheit" << "\t" << "Celsius" << endl;
    double c, f;
    for (double i = 0;i < 10;i++)
    {
        cout << fixed << setprecision(1) << 40.0 - i << "\t" << c_to_f(40.0 - i) << "\t\t" << "|" << 120.0 - i * 10.0 << "\t\t";
        cout << fixed << setprecision(2) << f_to_c(120 - i * 10) << endl;
    }
}