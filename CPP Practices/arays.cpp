#include <iostream>

int main(){
    //array = a data structure that can hold multiple values
    //        values are accessed by an index number
    //        like a variable with multiple values

    //std::string cars[3];

    //cars[0] = "BMW";
    //cars[1] = "Volvo";
    //cars[2] = "Toyota";

    //std::cout << cars[0] << '\n';
    //std::cout << cars[1] << '\n';
    //std::cout << cars[2] << '\n';

    double prices[4];

    prices[0] = 10.19;
    prices[1] = 9.81;
    prices[2] = 5.25;
    prices[3] = 2.00;

    std::cout << prices[0] <<'\n';
    std::cout << prices[1] <<'\n';
    std::cout << prices[2] <<'\n';
    std::cout << prices[3] <<'\n';

    return 0;
}