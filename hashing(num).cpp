#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Step 1: Input size of array
    int n;
    cin >> n;

    // Step 2: Input array elements
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // Step 3: Create hash array to count frequencies
    // (here numbers are in range 0-12 only)
    int hash[13] = {0};

    // Step 4: Store frequency of each number
    for (int i = 0; i < n; i++)
    {
        hash[arr[i]]++;
    }

    // Step 5: Answer queries
    int q;
    cin >> q; // number of queries
    while (q--)
    {
        int number;
        cin >> number;                // the number we want to check
        cout << hash[number] << endl; // print its frequency
    }

    return 0;
}
