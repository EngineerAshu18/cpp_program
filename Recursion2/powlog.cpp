#include <iostream>
using namespace std;
int pow(int a, int b)
{
    if (b == 0)
        return 1;
    int ans = pow(a, b / 2);
    if (b % 2 == 0)
        return ans * ans;
    else
        return a * ans * ans;
}
int main()
{
    int a;
    cout << "Enter base valuse a:";
    cin >> a;
    int b;
    cout << "Enter power value b:";
    cin >> b;
    cout << "Power of " << a << " raise to " << b << " is " << pow(a, b);
    // cout << power(2, 3);
}