#include <iostream>
#include <print>

int add_number(int f_num, int s_num)
{
    int sum = f_num + s_num;
    return sum;
}

int main()
{
    int f_num = 7;
    int s_num = 3;
    std::cout<<(add_number(f_num, s_num));
}
