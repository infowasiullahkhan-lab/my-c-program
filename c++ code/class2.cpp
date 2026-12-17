#include <iostream>

using namespace std;

int glo=6;//it is called globle varable
void sum(){
	int a;
	cout<<glo;
}
int main()
{
    int glo=10;//it is called local varable Note: local varble is dominot on globle varable
    glo=90;
	cout<<glo;
	int a=20;
    float c=12.5;
    float d=10.5;
    int b=30;
    char v='a';
    bool o=false;//it will give Answer in ether"1" or "0" true or false
    cout<<o;
    sum();
    
    //cout<<a+b<<c*d<<v;
    int x;
    //cout<<"\n Enter any number: ";
    cin >>x;
    //cout<<x;
	//cout << "Hello world!" << endl;
    // ">>" it is called Extraction operator
	// "<<" it is called Insertion operator
    return 0;
}

