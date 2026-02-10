#include <iostream>
using namespace std;
int main()
{
    int m;
    cout << "Enter the value of rows/column:";
    cin >> m;
    int arr[m][m];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> arr[i][j];
        }
    }
    cout << endl;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
    // tronspose in the same matrix
    for (int i = 0; i < m; i++)
    {
        // for (int j = 0; j < m; j++)
        for (int j = i + 1; j < m; j++)
        {
            // if (arr[j] >= arr[i])
            // {
            //     int temp = arr[i][j];
            //     arr[i][j] = arr[j][i];
            //     arr[j][i] = temp;
            // }
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
    // print
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}
