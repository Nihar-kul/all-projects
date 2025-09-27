#include <iostream>

int main(){
    //&& = check if two if conditions are true
    //|| = check if at least one of two conditions is true
    //!  = reverse the logical state of its operand

    int temp;
    bool sunny = true;

    //std::cout << "Enter the Temperature: ";
    //std::cin >> temp;

    //if(temp > 0 && temp < 30){
        //std::cout << "The temperature is wonderful!";
    //}
    //else{
        //std::cout << "The temperature is horrible!";
    //}
    
    std::cout << "Enter the Temperature: ";
    std::cin >> temp;

    if(temp <= 0 || temp >= 30){
        std::cout << "The temperature is horrivle!\n";
    }
    else{
        std::cout << "The temperature is wonderful!\n";
    }
    if(sunny){
        std::cout << "It is sunny outside!";
    }
    else{
        std::cout << "It is cloudy outside!";
    }

    return 0;
}