#include <iostream>
#include <vector>

//typedef std:: vector<std::pair<std::string, int>> pairlist_t;
//typedef std::string text_t;
//typedef int number_t;
using text_t = std::string;
using number_t = int;

int main(){
    //typedef = reversed keyword to create extra name for another data type
    //pairlist_t pairlist;
    
    text_t firstName = "Nihar";
    number_t age = 18;

    std::cout << firstName << '\n';
    std::cout << age << '\n';

return 0;
}