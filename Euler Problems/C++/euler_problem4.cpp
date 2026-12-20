/*Problem 4 of project euler.*/

#include <iostream>


int reversed(int x){
    
    int original = x;
    int reversed = 0;

    while (x > 0) {
        int lastDigit = x % 10;
        reversed = reversed * 10 + lastDigit;
        x /= 10;
    }
    if(original==reversed){return 1;}
    else{return 0;}
    }


int main(){
    int biggest_palindrome = 0;
    for(int i = 100;i<1000;i++){
        for(int j = 100;j<1000;j++){
            
        if(reversed(i*j)==1 && i*j>biggest_palindrome){
            biggest_palindrome = i*j;
        }

        }
    }
    std::cout<<"The biggest palindrome is: "<<biggest_palindrome;



}