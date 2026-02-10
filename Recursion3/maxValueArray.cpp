#include <iostream>
#include <cmath>
#include <climits>
using namespace std;
// void printMax(int arr[], int n, int idx, int max)
// {
//     if (idx == n)
//     {    cout << max;
//     return;
// }

//     if (max < arr[idx])
//     {
//         max = arr[idx];
//     }

//     printMax(arr, n, idx + 1, max);
// }
int maxInArray(int arr[], int n, int idx)
{
    if (idx == n)
        return INT_MIN;
    return max(arr[idx], maxInArray(arr, n, idx + 1));
}
int main()
{
    int arr[] = {3, 2, 3, 5, 2, 25, 2, 2, 4, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    // printMax(arr, n, 0, INT_MIN);
    cout << maxInArray(arr, n, 0);
}