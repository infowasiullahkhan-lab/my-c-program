#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	fstream write;//it is used for both read and write in the a docoment
	write.open("text.txt",ios::in |ios::out);//it is used how to write in a docoment
	write<<"I love progarming"<<endl;
	write<<"I love pakistan"<<endl;
	write<<"my name is wasi";
	write.close();
	
	
	string str,str1;
	fstream read;
	read.open("text.txt");
	getline(read,str);
	getline(read,str1);
	cout<<str;
	cout<<str1;
	read.close(); 
	//it is used how to read a docoment


}
