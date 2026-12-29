/*Problem 16 of project euler.*/

#include <iostream>
#include <vector>

int main(){

    std::vector<int> digits = {1};
    for(int i = 1;i<=1000;i++){
        int carry = 0;
        
        for(int j = 0; j<digits.size();j++){
            int val = digits[j]*2 + carry;

            digits[j] = val%10;
            carry = val/10;
            }

        if(carry>0){
            digits.push_back(carry);
        }
    }

    int sum = 0;
    for(int d : digits){
        sum += d;
    }

    std::cout<<"The sum of all the digits in 2 to the power of 1000 is: "<<sum;
    return 0;
}
