#include <iostream>
#include <string>
using namespace std;

class parent
{
public:
    void show()
    {
        cout << "parent class shown..\n";
    }
};

class child : public parent
{
public:
    void show()
    {
        cout << "child class shown..\n";
    }
};

int main()
{

    parent p1;
    p1.show();
    child child1;
    child1.show();

    return 0;
}