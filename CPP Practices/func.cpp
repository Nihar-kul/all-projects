#include <iostream>
//you can also declare the happy brithday function before 'int'

void happyBirthday(std::string name, int age);
//void happyBirthday(){
    //std::cout << "Happy Birthday to you!\n";
    //std::cout << "Happy Birthday to you!\n";
    //std::cout << "Happy Birthday dear you!\n";
    //std::cout << "Happy Birthday to you!\n\n";
//}

int main(){
    //function = a block of reusable code

    std::string name ="Nihar";
    int age = 19;

    happyBirthday(name, age);
    //happyBirthday();
    //happyBirthday();

    return 0;
}
void happyBirthday(std::string name, int age){
    std::cout << "Happy Birthday to " << name << "!\n";
    std::cout << "Happy Birthday to " << name << "!\n";
    std::cout << "Happy Birthday dear " << name << "!\n";
    std::cout << "Happy Birthday to " << name << "!\n";
    std::cout << "You are " << age << " years old!\n";
}