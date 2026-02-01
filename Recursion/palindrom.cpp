#include <iostream>
using namespace std;

bool isPalindrome(string s, int st, int end)
{
    if (st >= end)
        return true;
    if (s[st] != s[end])
        return false;
    return isPalindrome(s, st + 1, end - 1);
}

int main()
{
    string s;
    cout << "enter a string " << endl;
    cin >> s;

    if (isPalindrome(s, 0, s.length() - 1))
    {
        cout << s << "is palindrome" << endl;
    }
    else
    {
        cout << s << " is not palindrome" << endl;
    }

    return 0;
}