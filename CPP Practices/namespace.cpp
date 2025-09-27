#include <iostream>

//namespace first{
//    int x = 1;
//}
//namespace second{
//    int x = 2;
//}

int main(){
    //Namespace = avoides naming conflicts

    //int x = 0;
    //using namespace first;

    //std::cout << x;
    //std::cout << second::x;

    using  std::cout;
    using  std::string;

    std::string name ="Nihar";
    cout << "Hello " << name; 

    return 0;
}