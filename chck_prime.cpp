#include <iostream>
using namespace std;
int main()
{

    int n;
    cout << "enter a number" << endl;
    cin >> n;
    bool isPrime = true;
    for (int x = 2; x <= n - 1; x++)
    {
        if (n % x == 0)
        {
            isPrime = false;
            break;
        }
    }
    if (isPrime)
    {
        cout << n << "is prime number" << endl;
    }
    else
    {
        cout << n << "is not a prime number" << endl;
    }
}