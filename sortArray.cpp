#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void sort(vector<int> &arr)
{
    int i = 0;
    for (int j = 0; j < arr.size(); j++)
    {
        if (arr[j] != 0)
        {
            swap(arr[i], arr[j]);
            i++;
        }
    }
    sort(arr.begin(), arr.begin() + i);
}

int main()
{
    vector<int> arr = {0, 1, 0, 3, 12};
    sort(arr);
    for (int num : arr)
        cout << num << " ";
    return 0;
}
