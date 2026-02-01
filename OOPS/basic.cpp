#include <iostream>
using namespace std;

class student
{
private:
    string name;

public:
    float cgpa;

    void getPercentage()
    {
        cout << (cgpa * 10) << "%\n";
    }
};

int main()
{
    student s1;
    s1.cgpa = 9.0;
    cout << s1.cgpa << endl;
    s1.getPercentage();
    // cout << "size of s1 is:" << sizeof(s1) << endl;

    return 0;
}