#include <iostream>
using namespace std;
int main()
{
	int i=1;
	start:
		cout<<"i="<<i<<endl;
		i++;
	if(i<=5)
	  goto start;
}
