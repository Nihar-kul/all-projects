#include <iostream>

    //cout << = insertion operator
    //cin >> = extraction operator

int main (){
   std::string name;
   int age;

   std::cout << "What is your full name my friend? ";
   //std::cin >> name;
   std::getline (std::cin, name);

   std::cout << "How old are you bro? ";
   std::cin >> age;

   std::cout << "Hello " << name;
   std::cout << " so you are " << age << " years old.";

return 0;
}