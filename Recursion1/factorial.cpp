#include <iostream>
using namespace std;
int factUpto(int n)
{
    for (int j = 1; j <= n; j++)
    {
        int f = 1;
        for (int i = 2; i <= j; i++)
        {
            f *= i;
        }
        cout << "Factorial of " << j << " is " << f << endl;
    }
}
int main()
{
    cout << factUpto(5);
}