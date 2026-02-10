#include <iostream>
using namespace std;
void print(int n)
{
    if (n == 0)
        return; // bases case
    cout << n << endl; // kaam
    print(n - 1); // recursice call
}
int main()
{
    print(6);
}  