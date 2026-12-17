#include<iostream>
using namespace std;

int main()
{
    int a, b, c, d, max;
    cout<<"Enter 4 num";
    cin>>a>>b>>c>>d;

    max = (a>b && a>c && a>d) ? a :
          (b>c && b>d) ? b :
          (c>d) ? c : d;

    cout << max;
}
