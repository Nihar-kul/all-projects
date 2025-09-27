#include <iostream>

int main(){
    //std::string students[] = {"Soham", "Vedant", "Rishi", "Siddharth"};

    //for(int i = 0; i < sizeof(students)/sizeof(std::string); i++){
        //std::cout << students[i] << '\n';
    //}

    char grades[] = {'A', 'B', 'C', 'D', 'F'};
    
    for(int i = 0; i < sizeof(grades)/sizeof(std::string); i++){
        std::cout << grades[i] << '\n';
    }
    
    return 0;
}
//Iterate over an array