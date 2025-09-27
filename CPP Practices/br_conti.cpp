#include <iostream>

int main(){
    //break = break out of loop
    //continue = skip current iteration   

    //break
    for(int i = 0; i <= 20; i++){
        if(i == 13){
            break;
        }
        std::cout << i <<'\n';
    }
    
    //continue
    for(int i = 0; i <= 20; i++){
        if(i == 13){
            continue;
        }
        std::cout << i <<'\n';
    }
    
    return 0;
}