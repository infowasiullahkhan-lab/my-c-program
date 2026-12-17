#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	ifstream myfile("c:\\input.txt");
	char ch[20];
	int m;
	myfile>>ch>>m;
	cout<<ch<<"\t"<<m;
	myfile.close();
	return 0;
}
