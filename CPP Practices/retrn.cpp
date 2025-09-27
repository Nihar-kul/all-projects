#include <iostream>


///double square(double length);
//double cube(double length);

//int main(){
    // return = retyurn value back to spot 
    //          where you called the encompassing function

    //double length = 8.5;
    //double area = square(length);
    //double volume = cube(length);

    //std::cout << "Area: " << area << " cm^2\n";
    //std::cout << "Volume: " << volume << " cm^3\n";

    //return 0;
//}
//double square(double length){
    //return length * length;
//}
//double cube(double length){
    //return length * length * length;
//}

// involving strings

std::string concatString(std::string string1, std::string string2);

int main(){
    
    std::string firstName = "Nihar";
    std::string lastName = "Kulakrni";
    std::string fullName = concatString(firstName,lastName);
    
    std::cout << "Hello , " << fullName << "!\n";
    
    
    return 0;
}
std::string concatString(std::string string1, std::string string2){
    return string1 + "  " + string2;
}