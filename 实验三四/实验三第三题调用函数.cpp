#include "实验三第三题头文件.h"
double c_to_f(double c)
{
    double f;
    f = c * 1.8 + 32;
    return f;
}
double f_to_c(double f)
{
    double c;
    c = (f - 32) * 5 / 9;
    return c;
}