#include <iostream>
using namespace std;
int main()
{
    string hex_series = "0123456789abcdef";
    int colorCount;
    cout << "enter the number of color you want";
    cin >> colorCount;

    for (int i = 0; i < colorCount; i++)
    {
        string hex = "";
        for (int j = 0; j < 6; j++)
        {
            int idx = (i * j + j + 4) % hex_series.length();
            hex += hex_series[idx];
        }
        cout << "#" << hex << endl;
    }
    return 0;
}