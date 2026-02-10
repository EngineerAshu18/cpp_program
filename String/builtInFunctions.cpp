#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
int main()
{
    // string str = "raghav garg is at Pw";
    // cout << str.size() << endl;
    // cout << str.length(); // 0 se lekar str.length()-1
    // int len = str.lenght();
    // string str="abcd";
    // cout<<str<<endl;
    // str.push_back('e');
    // str.push_back('f');
    // cout<<str<<endl;

    // string str = "raghav";
    // cout << str << endl;
    // str.pop_back();
    // str.pop_back();
    // cout << str << endl;

    // string s = "abc";
    // cout << s << endl;
    // s = "xyz" + s;  // add
    // cout << s << endl;

    string s = "abcdef";
    cout << s << endl;
    // reverse(s.begin() + 2, s.end() - 1);
    reverse(s.begin() + 2, s.begin() + 5); // 2 se 4 tak reverse karna hai to ak jayda dena pdta hai
    cout << s << endl;
}