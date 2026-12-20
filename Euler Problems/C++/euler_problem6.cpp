/*Problem 6 of project euler.*/

#include <iostream>

int main(){
int x;
std::cout<<"Enter the number: ";
std::cin>> x;

long long int sum_squares = 0;

for(int i=1; i<=x; i++){
    sum_squares += i*i;

}

long long int sum_numbers = 0;
for(int i=1;i<=x;i++){
    sum_numbers += i;

}
sum_numbers *=sum_numbers;

std::cout<<"The square of the sum of the numbers is: "<<sum_numbers<<'\n';
std::cout<<"The sum of the squares is: "<<sum_squares<<'\n';
std::cout<<"The difference is: "<<sum_numbers-sum_squares;

return 0;


}