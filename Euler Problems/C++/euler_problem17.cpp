/*Problem 16 of project euler.*/


#include <iostream>
#include <vector>


int main(){

    std::vector<int> ones = {0,3,3,5,4,4,3,5,5,4,3,6,6,8,8,7,7,9,8,8};   /*one3 two3 three5 four4 five4 six3 seven5 eight5 
    nine4 ten3 eleven6 twelve6 thirteen8 fourteen8 fifteen7 sixteen7 seventeen9 eighteen8 nineteen8*/

    std::vector<int> tens = {0,0,6,6,5,5,5,7,6,6};  /*twenty thirty forty fifty sixty seventy eighty ninety*/

    int sum = 0;
    
    for (int i = 1;i<1000;i++){
        int rem = i%100;
        if(i<20){
            sum +=ones[i];
        }

        if(i<100 && i>=20){
            sum = sum + ones[i%10] + tens[i/10];
        }

        if(i>=100){
            if(rem>0 && rem>=20){
            sum = sum + ones[i/100] + 7 + 3 + tens[rem/10] + ones[rem%10];  //7 = hundred, 3 = and.
            }

            if (rem>0 && rem<20){
                sum = sum + ones[i/100] + 7 + 3 + ones[rem];
            }

            if(rem == 0){
                sum = sum + ones[i/100] + 7;
            }
        }

    }

    
    
    /*for(int i=0;i<20;){
        std::cout<<i<<" : "<<ones[i]<<'\n';
        i++;
    }
    */
   sum += 3 + 8; //one thousand

    std::cout<<"The sum is: "<<sum;




    return 0;
}