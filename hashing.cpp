#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int hash[26] = {0};

    // int hash[256]={0}; (in case of character have both upper and lower case)
    for (int i = 0; i < s.size(); i++)
    {
        // hash[s[i]]++  (both upper and lower case)
        hash[s[i] - 'a']++;
    }

    int q;
    cin >> q;
    while (q--)
    {
        char c;
        cin >> c;
        cout << hash[c - 'a'] << endl;
    }
    return 0;
}

// to run this code
// type string
// how many character you want to check
// type those character