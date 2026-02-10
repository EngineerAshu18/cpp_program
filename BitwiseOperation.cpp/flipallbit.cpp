#include<iostream>
using namespace std;
int max_power_of2(int n){
int mask = n;
    mask = mask | (mask >> 1);
    mask = mask | (mask >> 2);
    mask = mask | (mask >> 4);
    mask = mask | (mask >> 8);
    mask = mask | (mask >> 16);

    return n ^ mask;

}
int main(){
int y=23;
 cout<<max_power_of2(y)<<endl;

    return 0;
} 