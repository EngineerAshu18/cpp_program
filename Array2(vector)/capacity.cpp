#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> v;
    v.push_back(6);
    v.push_back(1);
    v.push_back(9);
    v.push_back(10);
    v.push_back(1);
    v.push_back(1);
    v.push_back(3);
    v.push_back(2);
    v.push_back(6);
    v.push_back(8);
    v.push_back(7);
    v.push_back(6);
    v.push_back(1);
    v.push_back(9);
    v.push_back(10);
    v.push_back(1);
    v.push_back(1);
    v.push_back(3);
    v.push_back(2);
    v.push_back(6);
    v.push_back(8);
    v.push_back(7);

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
    cout << "size is :" << v.size() << endl;
    cout << "capacity is :" << v.capacity();
    v.pop_back();
    v.pop_back();

    v.pop_back();
    v.pop_back();

    v.pop_back();

    v.pop_back();
    cout << endl;
    cout << "size is :" << v.size() << endl;
    cout << "capacity is :" << v.capacity();
}