/*Problem 12 of project euler.*/


#include <iostream>


/*
int checktriangle(int n){
    int sum=0;
    int i = 1;
    while(sum<n){
        sum += i;
        i++;
    }
    if (n==sum){
        return 1;
    }
    else{return 0;}
}

int countdivisors(int n){
    int count = 0;
    int i = 1;
    while(i*i<=n){
        if (n%i==0){
            if(i*i==n){
                count +=1;
            }
        else{count +=2;}
        }
    i++;
    }
    return count;
}


int main(){
    for(int i=20000000;;i++){
        if(checktriangle(i)==1){
            if (countdivisors(i)>500){
                std::cout<<"The smallest number with over 500 divisors is: "<<i;
                return 0;
            }
        }
    }
}


*/



//Alternate (and much better) method of solving this problem:


int countdivisors(int n){
    int count = 0;
    int i = 1;
    while(i*i<=n){
        if (n%i==0){
            if(i*i==n){
                count +=1;
            }
        else{count +=2;}
        }
    i++;
    }
    return count;
}

int main(){

long long int triangle = 0;
for(int k=1;;k++){
    triangle += k;
    if(countdivisors(triangle)>500){
        std::cout<<"The smallest number with over 500 divisors is: "<<triangle;
        return 0;
        }
    } 
}

