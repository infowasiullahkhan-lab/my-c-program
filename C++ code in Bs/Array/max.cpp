
#include<iostream>
using namespace std;

int main()
{
    float x[3], max = 0;

    for(int y = 0; y < 3; y++)
        cin >> x[y];

    for(int y = 0; y < 3; y++)
    {
        if(x[y] > max)
            max = x[y];
    }

    cout << "Maximum value = " << max;

    return 0;
}

