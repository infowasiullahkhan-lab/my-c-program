#include <iostream>
using namespace std;

class marks
{
private:
    int a1, a2, a3;

public:
    void in(int x, int y, int z)
    {
        a1 = x;
        a2 = y;
        a3 = z;
    }

    int sum()
    {
        return a1 + a2 + a3;
    }

    float avg()
    {
        return (a1 + a2 + a3) / 3.0;
    }
};

int main()
{
    int k1, k2, k3;
    cout << "Enter three sub marks:" << endl;
    cin >> k1 >> k2 >> k3;

    marks x;
    x.in(k1, k2, k3);

    cout << "The sum of three sub is: " << x.sum() << endl;
    cout << "The avg of three sub is: " << x.avg() << endl;

    return 0;
}

