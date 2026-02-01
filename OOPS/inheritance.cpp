#include <iostream>
using namespace std;

class animal
{
public:
    string color;

    void eat()
    {
        cout << "eats..\n";
    }

    void breathe()
    {
        cout << "breathe\n";
    }
};

// below we inherit the property of animal and it is public means everyone can access it
class fish : public animal
{
public:
    int fins;

    void swim()
    {
        cout << "swims\n";
    }
};

int main()
{
    fish f1;
    f1.fins = 3;
    cout << f1.fins << endl;
    f1.swim();

    // inherits the property of animal we can call the function of animal class

    f1.eat();
    f1.breathe();
    return 0;
}