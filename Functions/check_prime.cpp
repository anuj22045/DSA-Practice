#include <iostream>
using namespace std;

bool isPrime(int s)
{
    if (s == 1)
    {
        return false;
    }

    for (int i = 2; i <= s - 1; i++)
    {
        if (s % i == 0)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    cout << isPrime(23) << endl;
}