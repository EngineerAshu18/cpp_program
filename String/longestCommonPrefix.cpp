#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
    // ["flower","flow","flight"]
    vector<string> v;
    v.push_back("flower");
    v.push_back("flow");
    v.push_back("flight");
    v.push_back("raghav");
    v.push_back("amit");
    // lexographically ye ascii value se kam karta hai
    // after sorting jo word pahle khatam hota hai vo pahle aata hai
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << endl;
    }
    cout << endl;
    sort(v.begin(), v.end()); // sbse pahle first element dekhta hai
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << endl;
    }
}