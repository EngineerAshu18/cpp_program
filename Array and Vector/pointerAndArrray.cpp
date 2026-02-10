#include <iostream>
using namespace std;
int main()
{
    int arr[] = {4, 3, 2, 3, 1};
    int *ptr = arr; // giving address
    // cout << ptr << endl;
    // cout << ptr[0] << endl;
    
    for (int i = 0; i <= 4; i++)
    {
        // cout << ptr[i] << " " << arr[i] << " " << endl;
        cout << ptr[i] << " ";
    }
    cout << endl;
    *ptr = 8; // ptr[0] = 8;  both are same meaning 
    for (int i = 0; i <= 4; i++)
    {
        cout << ptr[i] << " ";
    }
}