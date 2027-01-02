/*Problem 231A of Codeforces.*/


#include <iostream>

int main(){
    int n;
    std::cin>>n;
    int count = 0;

    for (int i = 0; i<n; i++){
        int a,b,c = 0;
        std::cin>>a>>b>>c;

        if (a+b+c>1){
            count += 1;
        }   
    }
    std::cout<<count;
    return 0;
}
