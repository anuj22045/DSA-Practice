#include <iostream>
#include <vector>
using namespace std;

template <class T>
class stck {
    vector<T> vec;

public:
    void push(T val) {
        vec.push_back(val);
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
            return;
        }
        vec.pop_back();
    }

    T top() {
        return vec[vec.size() - 1];
    }

    bool isEmpty() {
        return vec.empty();
    }
};

int main() {
    //using template class we can store any type of data in same stack the thing only need to change is below data types and data 
    stck<int> s;
    s.push(4);
    s.push(3);
    s.push(1);

    while (!s.isEmpty()) {
        cout << s.top() << " ";
        s.pop();
    }

    cout << endl;
    return 0;
}
