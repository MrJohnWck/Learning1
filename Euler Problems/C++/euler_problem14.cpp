/*Problem 14 of project euler.*/


#include <iostream>
#include <vector>

int main(){

    int count = 0;
    int maximum_count = 0;
    int number;

    /*Added after brute forcing the problem: Vector arrays (memorisation)*/

    std::vector<int> cache(1000000,0); /*initialising 1,000,000 slots in a vector array named "cache", all to value 0.

    if upon performing the given mathematical operations produce a number that has been already checked, instead of checking
    that number again inside the loop, we check inside the array if that number has already been solved for and saves/adds that count.
    Here, luckily the n does not hit i before i has been given a value inside the array, hence our code works.*/

        for (int i=2;i<1000000;i++){
            count = 0;
            long long n = i;
            while(n != 1){
            
            if(n<i){count += cache[n];
                     break;}

            if(n % 2 ==0 ){
                n /= 2;}

            else{n = 3*n + 1;}

            count++;
        }
          
        cache[i] = count;

        if(count>maximum_count){
            maximum_count = count;
            number = i;
        }
    }

    std::cout<<"The longest sequence consists of "<<maximum_count<<" numbers."<<'\n';
    std::cout<<"The number starting this sequence is: "<<number;

}

