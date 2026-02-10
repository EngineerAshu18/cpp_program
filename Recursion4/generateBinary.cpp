#include <iostream>
using namespace std;
// int n = 3; // number of bits global veriable
// void generate(string s,int n)
// {
//     if (s.length() == n)
//     {
//         cout << s << endl;
//         return;
//     }
//     generate(s + "0",n);
//     generate(s + "1",n);
// }
void generate(string s, int n)
{
    if (n == 0)
    {
        cout << s << endl;
        return;
    }
    generate(s + "0", n - 1);
    if (s == "" || s[s.length() - 1] == '0')
        generate(s + "1", n - 1);
}
int main()
{
    int n = 3; // number of bits
    generate("", n);
}