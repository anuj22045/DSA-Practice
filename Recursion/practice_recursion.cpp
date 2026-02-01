#include <iostream>
using namespace std;

// print 1 to n
void printNumber(int n)
{
    if (n == 0)
    {
        return;
    }

    printNumber(n - 1);
    cout << n << " ";
}

// print n to 1

void printReverse(int n)
{
    if (n == 0)
    {
        return;
    }
    cout << n << " ";
    printReverse(n - 1);
}

// print the sum
int sum(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return n + sum(n - 1);
}

// reverse stringvoid

void reverseString(string &s, int i)
{
    if (i == s.length())
        return;
    reverseString(s, i + 1);
    cout << s[i];
}

int main()
{

    // printNumber(5);
    // printReverse(10);
    // int ans = sum(10);
    // cout << ans << endl;
    // sum(10);

    return 0;
}
