#include <iostream>

int main()
{

    int a = 10; // variable declaration and initialization
    std::cout << "The value of a is: " << a << std::endl;

    a = 20; // variable reassignment
    std::cout << "The new value of a is: " << a << std::endl;

    // there are other types of variables such as float, double, char, long, long long, short, bool.

    // a variable can also be signed or unsigned. For example, an unsigned int can only hold positive values and zero, while a signed int can hold both positive and negative values.

    // to check size of a variable, we can use the sizeof operator. For example:

    std::cout << "Size of int: " << sizeof(int) << " bytes" << std::endl;
    return 0;
}