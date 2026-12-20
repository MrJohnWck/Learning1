/*Problem 3 of project euler.*/

#include <iostream>


int main(){
    long long int x;
    std::cout<<"Enter the number: ";
    std::cin>>x;
    long long int divisor = 3;


    while(x%2==0){
        x /= 2;}


        while(divisor*divisor<=x){
            if (x%divisor == 0){
                x /= divisor;
                divisor +=2;
            }
            else{divisor +=2;}
        }

    std::cout<<x;


}
