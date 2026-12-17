#include <iostream>
using namespace std;

int addone(int y)
{
    y++;
    return y;
}

int main()
{
    int x = 55;

    cout << "The value of x in main() before function call: " << x << endl;

    addone(x);

    cout << "The value of x after function call: " << x << endl;

    return 0;
}

