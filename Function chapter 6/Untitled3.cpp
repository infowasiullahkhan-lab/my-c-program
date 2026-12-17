#include <iostream>
using namespace std;

int display(string name, char grade, int marks)
{
    cout << "your name is : " << name << endl;
    cout << "your grade is : " << grade << endl;
    cout << "your marks is : " << marks << endl;
}

int display(int marks, char grade, string name)
{
    cout << "your marks is : " << marks << endl;
    cout << "your grade is : " << grade << endl;
    cout << "your name is : " << name << endl;
}

int main()
{
    string a;
    char b;
    int c;

    cout << "Enter your name : " << endl;
    cin >> a;

    cout << "Enter your grade : " << endl;
    cin >> b;

    cout << "Enter your marks : " << endl;
    cin >> c;

    cout << display(a, b, c);
    cout << display(c, b, a);
}

