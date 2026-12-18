#include<iostream>
using namespace std;
int main()
{
	int ARRAY_SIZE=4;
    int myList[ARRAY_SIZE] = {1,2,3,4};
    double total = 0;
    for (int i = 0; i < ARRAY_SIZE; i++) //i=4
   {
     total = total + myList[i];
     //total = 10
   }
cout<< total<<endl;//10

}
