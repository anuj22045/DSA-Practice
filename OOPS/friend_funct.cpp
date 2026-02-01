#include <iostream>
#include <string>
using namespace std;

class A
{
private:
    void secret()
    {
        cout << "secret message\n";
    }
    friend class B;
};

class B
{
public:
    void showSecret(A &obj)
    {
        obj.secret();
    }
};
int main()
{
    A a1;
    B b1;
    b1.showSecret(a1);
    return 0;
}