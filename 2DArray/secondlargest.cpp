#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int m;
    cout << "Enter the value of rows:";
    cin >> m;
    int n;
    cout << "Enter the value of column:";
    cin >> n;
    int arr[m][n];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }
    int max = INT_MIN;
    int secmax = INT_MIN;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (max < arr[i][j])
                max = arr[i][j];
        }
    }
    cout << max<<endl;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if ((arr[i][j] != max) && (arr[i][j]>secmax))
            secmax=arr[i][j];
        }
    }
    cout << secmax;
}
