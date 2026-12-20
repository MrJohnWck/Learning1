/*Problem 7 of project euler.*/


#include <iostream>

int isprime(int n){
    int divisor = 3;
    while(divisor*divisor<=n){
        if(n % divisor == 0){
            return 0;
            
        }
        else{divisor +=2;}
     }

     return 1;
}


int main(){
    int number = 3;
    int count = 1;

    while(count < 10001){
        count += isprime(number);
        if(count<10001){
        number +=2;}
    }
    std::cout<<"The 10,001st number is: "<<number;
    return 0;

}