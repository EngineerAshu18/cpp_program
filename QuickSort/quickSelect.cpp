#include <iostream>
using namespace std;
int partition(int arr[], int si, int ei)
{
    int mid = (si + ei) / 2;
    int pivotEment = arr[mid];

    int count = 0;
    for (int i = si; i <= ei; i++)
    {
        if (i == (si + ei) / 2)
            continue;
        if (arr[i] <= pivotEment)
            count++;
    }
    int pivotIdx = count + si;
    swap(arr[mid], arr[pivotIdx]);
    int i = si, j = ei;
    while (i < pivotIdx && j > pivotIdx)
    {
        while (arr[i] <= pivotEment)
        {
            i++;
        }
        while (arr[j] > pivotEment)
        {
            j--;
        }
        if (i < pivotIdx && j > pivotIdx)
        {
            swap(arr[i++], arr[j--]);
        }
    }
    return pivotIdx;
}
int kthSmallest(int arr[], int si, int ei, int k)
{
    int pi = partition(arr, si, ei);
    if (pi + 1 == k)
        return arr[pi];
    else if (pi + 1 < k)
        return kthSmallest(arr, pi + 1, ei, k);
    else
        return  kthSmallest(arr, si, pi - 1, k); 
}
int main()
{
    int arr[] = {5, 1, 8, 2, 7, 6, 3, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    int k = 3;

    cout << kthSmallest(arr, 0, n - 1, k);
}