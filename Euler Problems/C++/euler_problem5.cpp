/*Problem 5 of project euler.*/


#include <iostream>

int main(){

    for(int i = 20; ;i+=20){
        
        if(i%7 !=0){continue;}
        if(i%9 !=0){continue;}
        if(i%11 !=0){continue;}
        if(i%13 !=0){continue;}
        if(i%14 !=0){continue;}
        if(i%15 !=0){continue;}
        if(i%16 !=0){continue;}
        if(i%17 !=0){continue;}
        if(i%18 !=0){continue;}
        if(i%19 !=0){continue;}
        
        std::cout<<"The number which is divisible by all the numbers through 1 to 20 is: "<<i;
        break;

    }
}