#include <iostream>
#include <algorithm>
using namespace std;

void print(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
    }
}
int main()
{
    int arr[8] = {1, 4, 1, 3, 2, 4, 3, 7};
    // ascending order;
    // sort(arr, arr + 8);

    // if i want to sort the array from any particular index
    sort(arr + 2, arr + 8);

    // sort array in descending order
    sort(arr, arr + 8, greater<int>());
    print(arr, 8);
    return 0;
}
