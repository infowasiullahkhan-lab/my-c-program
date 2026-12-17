#include<iostream>

using namespace std;

int doubler(int &x, int &y, int &z){
    x = x * 2;
    y = y * 2;
    z = z * 2;
}

int main()
{
    int a = 2, b = 3, c = 5;
    cout << "The value of A B C: " << a << ", " << b << ", " << c << endl;
    doubler(a, b, c);
    cout << "The value of A B C: " << a << ", " << b << ", " << c << endl;
}

