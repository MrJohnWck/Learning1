/*Problem 71A of Codeforces.*/


#include <iostream>
#include <vector>
#include <string>


int main(){

    int n;
    std::cin>>n;

    for(int i = 0; i<n; i++){
        std::string s;
        std::cin>>s;
        int size = s.size();
        if (size>10){
            std::cout<<s[0]<<s.size()-2<<s[s.size()-1]<<'\n';
        }
        else{std::cout<<s<<'\n';}

    }
    return 0;
}
