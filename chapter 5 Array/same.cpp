#include <iostream>
using namespace std;

int display(int a, int b)
{
    return a + b;
}

double display(double a, double b)
{
    return a + b;
}

int main()
{
    cout << "The sum of 2 arguments: " << display(2, 5) << endl;
    cout << "The sum of 2 arguments: " << display(2.5, 5.3);

    return 0;
}

