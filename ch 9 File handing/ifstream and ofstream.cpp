#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	ofstream write;//it is used only write in the a docoment
	write.open("pak.txt",ios::out);//it is used how to write in a docoment
	write<<"the branch of science"<<endl;
	write<<"which deals with "<<endl;
	write<<"study of mater energy";
	write.close();
	
	
	string str,str1,str2;
	ifstream read;//it is used only read in the a docoment
	read.open("pak.txt");
	getline(read,str);
	getline(read,str1);
	getline(read,str2);
	cout<<str<<endl;
	cout<<str1<<endl;
	cout<<str2;
	read.close(); 
}
