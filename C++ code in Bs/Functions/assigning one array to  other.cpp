//Q: How to assigned value of one array to other array?
#include<iostream>
using namespace std;
int main()
{
	int list[3]={1,2,3};
	int my_list[3];
	for(int i=0;i<3;i++)
	    my_list[i]=list[i];
	for(int i=0;i<3;i++)
	    cout<<my_list[i];
}
