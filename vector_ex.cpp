#include <iostream>
#include <vector>
using namespace std;
int main()
{

    // to check the vector size and capacity hwo it increase
    vector<int> vect = {1, 2, 3};
    cout << "vector size: " << vect.size() << endl;
    cout << "vector capacity: " << vect.capacity() << endl;

    vect.push_back(4);
    cout << "vector size: " << vect.size() << endl;
    cout << "vector capacity: " << vect.capacity() << endl;
}