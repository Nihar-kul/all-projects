#include <iostream>

int main(){

    //foreach loop = loop that eases the transversal over an 
    //               iterable data set

    std::string students[] = {"Soham", "Vedant", "Rishi", "Siddharth"};

    for(std::string student : students){
        std::cout << student << '\n';
    }



    return 0;
}