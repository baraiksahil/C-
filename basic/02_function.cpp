#include <iostream>

int multiply(int a , int b ){
    return a * b;
}

int main () {

    int a = 10;
    int b = 30;

    int result = multiply(a,b);
    std::cout << result << std::endl;

    return 0;
}