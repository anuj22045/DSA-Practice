#include <iostream>
using namespace std;

int main()
{
    string characters = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    int size, digitsize;
    cout << "enter the size of random number" << endl;
    cin >> size;
    cout << "enter the size of the digit" << endl;
    cin >> digitsize;

    for (int i = 0; i < size; i++)
    {
        string str = "";

        for (int j = 0; j < digitsize; j++)
        {
            int idx = (i * j + j + 3) % characters.length();
            str += characters[idx];
        }
        cout << str << endl;
    }

    return 0;
}