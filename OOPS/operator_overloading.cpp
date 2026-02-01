#include <iostream>
using namespace std;

class complex
{
    int real;
    int img;

public:
    complex(int r, int i)
    {
        real = r;
        img = i;
    }

    void showNum()
    {
        cout << real << "+" << img << "i\n";
    }

    // operator overloading
    void operator+(complex &c2)
    {
        int resResult = this->real + c2.real;
        int imgResult = this->img + c2.img;
        complex c3(resResult, imgResult);
        cout << "result: ";
        c3.showNum();
    }
};

int main()
{
    complex c1(1, 2);
    complex c2(3, 4);

    c1.showNum();
    c2.showNum();

    c1 + c2;
    return 0;
}