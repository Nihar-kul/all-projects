#include <iostream>

int main(){
    //if statements = do something is a condition is true

    int age;

    std::cout << "Enter your age: ";
    std::cin >> age;

    if(age >= 70){
        std::cout << "You are too old gramps!!";
    }
    else if(age >= 18){
        std::cout << "You are a adult broskie!!";
    }
    else if(age <= 10){
        std::cout << "You are too young kiddo!!";
    }
    
    else{
        std::cout << "You are a kid bro!!";
    }
    
    return 0;
}