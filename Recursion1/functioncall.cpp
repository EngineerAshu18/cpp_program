#include <iostream>
using namespace std;
// void gun()
// {
//     cout << "hello cw" << endl;
//     return;
// }
// void fun()
// {
//     cout << "Hello world!" << endl;
//     gun();
//     return;
// }
// int main()
// {
//     fun();
// }
void fun(int n)
{
    if (n == 0)
        return;
    cout << "Hello world" << endl;
    fun(n - 1);
}
int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    fun(n);
}