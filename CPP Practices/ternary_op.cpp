#include <iostream>

int main(){
    //ternary operator ?: = replacement for if-else statement
    //int grade = 55;
    //grade >= 60 ? std::cout << "You pass!" : std::cout << "You fail!";

    //int number = 7;
    //number % 2 ? std::cout << "ODD" : std::cout << "EVEN";

    bool hungry = true;
    //hungry ? std::cout << "I am hungry" : std::cout << "I am full";
    std::cout << (hungry ? "I am hungry" : "I am full");

    return 0;
}