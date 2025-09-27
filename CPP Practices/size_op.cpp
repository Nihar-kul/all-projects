#include <iostream>

int main(){
    //sizeof () = determines the size of a variable in bytes
    std::string name = "Soham";
    double gpa = 2.75;
    char grade = 'A';
    bool student = true;
    char grades [] = {'A', 'B', 'C', 'D', 'F'};
    std::string students[] = {"Soham", "Siddharth", "Rishi", "Vedant"};

    std::cout << sizeof(grades) << " bytes\n";

    return 0;
}