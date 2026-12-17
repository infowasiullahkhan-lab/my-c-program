#include <iostream>
using namespace std;

class car
{
private:
    string name;
    float year;
    string colour;

public:
    void getdata()
    {
        cout << "Enter car name : " << endl;
        cin >> name;

        cout << "Enter car model : " << endl;
        cin >> year;

        cout << "Enter car colour : " << endl;
        cin >> colour;
    }

    void display()
    {
        cout << "your car name is : " << name << endl;
        cout << "your car model is : " << year << endl;
        cout << "your car colour is : " << colour << endl;
    }
};

int main()
{
    car object;

    object.getdata();
    object.display();
}

