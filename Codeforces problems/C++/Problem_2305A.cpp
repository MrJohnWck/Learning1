/*Problem 2305A of Codeforces.*/


#include <iostream>


int main(){

    int t;
    std::cin>>t;
    
    for(int i = 0; i<t; i++){
    long long int l,r,d,a,k;
    long long int count  = 0;

    std::cin>>a>>d>>l>>r>>k;


    while(count != k){

        if(a>=l && a<=r){
        a = r + 1;
        }
        count++;
        if(count==k){
        break;
        }
        a +=d;
    }

    std::cout<<a<<'\n';
}
}



