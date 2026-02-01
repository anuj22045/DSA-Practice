#include <iostream>
#include <cstring>
using namespace std;
int main()
{

    char str1[100];
    // str1 = "anuj kumar
    strcpy(str1, "Anuj kumar");
    cout << str1;
    // kisi bhi string literal ki value ham character array me assign nahi kr skte
    return 0;
}