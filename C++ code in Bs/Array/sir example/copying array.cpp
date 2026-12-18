#include<iostream>
using namespace std;
int main()
{
	int ARRAY_SIZE=10;
    int myList[ARRAY_SIZE] = {1,2,3,4,5,6,7,8,9,10};
    int list[10];
    
    for (int i = 0; i < ARRAY_SIZE; i++) 
    list[i] = myList[i]; 

    for (int i = 0; i < ARRAY_SIZE; i++) 
        cout<<list[i]; 

}
