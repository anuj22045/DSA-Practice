#include <iostream>
using namespace std;

class user
{
    int id;
    string password;

public:
    string username;

    user(int id)
    {
        this->id = id;
    }
    // getter
    string getPassword()
    {
        return password;
    }
    // setter

    void setPassword(string password)
    {
        this->password = password;
    }
};

int main()
{
    user user1(101);
    user1.username = "anuj22045";
    user1.setPassword("12345");

    // cout<<"id is: "<<user1.id<<endl;
    cout << "username is: " << user1.username << endl;
    cout << "password is: " << user1.getPassword() << endl;
}