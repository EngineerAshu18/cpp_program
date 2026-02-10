#include <iostream>
#include <string>
using namespace std;
int main()
{
    // string  s="abcdef";
    // // s.substring(idx,length) me index ke aage ka sb print ho jata hai
    // cout<<s.substr(1,3);
    string str;
    cout << "Enter a string :";
    cin >> str;
    // abcdefgh -> n=8
    int n = str.length();
    cout << str.substr(n / 2);
}