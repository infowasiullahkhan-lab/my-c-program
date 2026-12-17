#include <iostream>
using namespace std;

void display(int x, char ch);   // function prototype
void display(char ch, int x);   // function prototype

int main()
{
    display(10, '*');
    cout << endl;
    display('#', 15);

    return 0;
}

void display(int x, char ch)
{
    for (int i = 0; i < x; i++)
    {
        cout << ch;
    }
}

void display(char ch, int x)
{
    for (int i = 0; i < x; i++)
    {
        cout << ch;
    }
}

