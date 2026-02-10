#include <iostream>
#include <vector>
#include <algorithm> // <-- Add this line for sort
using namespace std;

int main()
{
    vector<int> v;
    v.push_back(9);
    v.push_back(10);
    v.push_back(6);
    v.push_back(1);

    // Print original vector
    for (int i = 0; i < v.size(); i++)
    {
        cout << v.at(i) << " ";
    }
    cout << endl;

    // Sort the vector
    sort(v.begin(), v.end());

    // Print sorted vector
    for (int i = 0; i < v.size(); i++)
    {
        cout << v.at(i) << " ";
    }
    cout << endl;
}
// This program:

// Creates a vector of integers.

// Fills it with some values.

// Prints the original vector.

// Sorts it in ascending order.

// Prints the sorted vector.
