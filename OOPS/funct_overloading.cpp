#include <iostream>
using namespace std;

class point
{
public:
    void show(int x)
    {
        cout << "int value: " << x << endl;
    }

    void show(string str)
    {
        cout << "string value: " << str << endl;
    }
};

int main()
{

    point pr;
    pr.show(12);
    pr.show("anuj");
    return 0;
}