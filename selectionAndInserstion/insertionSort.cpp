#include <iostream>
#include <algorithm> // ✅ swap ke liye

using namespace std;

int main()
{
    int arr[] = {5, 3, 1, 4, 2};
    int n = 5;

    // insertion sort
    // for (int i = 1; i < n; i++)
    // {
    //     int j = i;
    //     while (j > 0)
    //     {
    //         if (arr[j] >= arr[j - 1])
    //             break;
    //         else
    //             swap(arr[j], arr[j - 1]);
    //         j--;
    //     }
    // }
    for (int i = 1; i < n; i++)
    {
        int j = i;
        while (j >= 1 && arr[j] < arr[j - 1])
        {
              swap(arr[j], arr[j - 1]);
            j--;
        }
    }

    cout << "After Sorting: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}