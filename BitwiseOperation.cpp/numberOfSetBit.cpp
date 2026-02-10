#include<iostream>
using namespace std;
int count_set_of_bits(int n){
    //in built in cpp
    return __builtin_popcount(n);
}
int count_set_of_bits2(int n){
    int count=0;
    while(n>0){
        count++;
        n=(n&(n-1));
    }
    return count;
}
int main(){
    cout<<count_set_of_bits(8)<<endl;
 cout<<count_set_of_bits2(8)<<endl;
 return 0;
}