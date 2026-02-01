#include <iostream>
#include <string>
using namespace std;

class car
{
    string name;

public:
    // define constructor
    string color;
    int *mileage;
    car(string name, string color)
    {
        cout << "constructor is called, object is being created" << endl;
        this->name = name;
        this->color = color;
        mileage = new int; // dynamic allocation
        *mileage = 12;
    }

    car(car &original)
    {
        cout << "copying original to new\n";
        name = original.name;
        color = original.color;
        mileage = new int;
        *mileage = *original.mileage;
    }

    ~car()
    {
        cout << "deleting object";
        if (mileage != NULL)
        {
            delete mileage;
            mileage = NULL;
        }
    }

    void start()
    {
        cout << "the car has started \n";
    }
    void stop()
    {
        cout << "the car has stopped \n";
    }

    // to check wheteher that details in object is initialze or not we use getter function

    string getName()
    {

        return name;
    }

    string getColor()
    {
        return color;
    }
};

int main()
{
    // car c1("sonet", "black");
    //  here i made only object but the point is i define constructor as name as class name thats why it is called automatically when object is called

    // cout << "car name: " << c1.getName() << endl;

    // cout << "car color is:" << c1.getColor() << endl;

    car c1("maruti", "white");
    cout << c1.color << endl;
    cout << *c1.mileage << endl;

    return 0;
}