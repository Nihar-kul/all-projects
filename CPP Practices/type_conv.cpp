#include <iostream>

int main(){
    //type conversion = conservertion of one data type 
    //Implicit = automatic conversion
    //Explicit = manual conversion

    //imp
    //double x = (int) 3.14;
    //std::cout<< x;

    //using Ascii Table
    //char x = 100;
    //std::cout<< x;

    //exp
    //std::cout << (char) 100;

    int correct = 22;
    int questions = 70;
    double score = correct/(double)questions * 100;

    std::cout << score << "%";

    return 0;
}