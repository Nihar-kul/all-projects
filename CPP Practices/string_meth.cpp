#include <iostream>

int main(){
    std::string name;

    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    //length method
    if(name.length() > 12){
        std::cout << "Your name can't be over 12 characters long!";
    }
    else{
        std::cout << "Welcome , " << name << "!";
    }

    //empty method
    if(name.empty()){
        std::cout << "You didn't enter your name!";
    }
    else{
        std::cout << "Welcome , " << name << "!";
    }
    
    //clear method
    name.clear();
    std::cout << "Welcome , " << name << "!";

    //append method
    name.append ("@gmail.com");
    std::cout << "Your username is now" << name;

    //at method
    std::cout << name.at(1);

    //insert method
    name.insert(0, "@");
    std::cout << name;

    //find method
    std::cout << name.find(' ');

    //erase method
    name.erase(0, 3);
    std::cout << name;

    return 0;
}