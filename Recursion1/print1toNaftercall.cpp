#include <iostream>
using namespace std;
void print(int n)
{
    if (n == 0)
        return;        // bases case
    print(n - 1);      // recursice call
    cout << n << endl; // kaam
}
int main()
{
    print(6);
} 