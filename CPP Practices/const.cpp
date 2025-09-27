#include <iostream>

int main (){
    //const = specifies that a variables is constant
    const double PI = 3.14159;
    double radius = 25;
    double circumference = 2 * PI * radius;

    std::cout << circumference << " cm";

    return 0;
}