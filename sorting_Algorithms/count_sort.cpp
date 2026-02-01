#include <iostream>
#include <climits>
using namespace std;
void print(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
    }
}

void countSort(int arr[], int n)
{
    int freq[10000] = {0}; // range
    int minValue = INT_MAX, maxValue = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        minValue = min(minValue, arr[i]);
        maxValue = max(maxValue, arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        freq[arr[i]]++;
    }
    // O(range) range = max-min
    for (int i = minValue, j = 0; i < maxValue; i++)
    {
        while (freq[i] > 0)
        {
            arr[j++] = i;
            freq[i]--;
        }
    }
    print(arr, n);
}
int main()
{
    int arr[8] = {1, 4, 1, 3, 2, 4, 3, 7};
    countSort(arr, 8);
    return 0;
}