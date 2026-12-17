#include <iostream>
using namespace std;
int main()

{   int a=7;
    int b=10;
    
    cout << "Hello world \n The value of a: "<<a<< "\n The value of b: "<<b<< "\n The value of a+b: " <<a+b;
    // "\n" it is used for space between different lines or "<br> tage"
    
	float c= 12.3;
    float d=23.4;
    cout<<"\n The value of c: "<<c<< "\n The value of d:"<<d<< "\n The value of c+d: "<<c+d<<endl;
   
    int tem;
    tem=a;
    a=b;
    b=tem;
    cout<<"swaping a:"<<a<<endl;
    cout<<"swaping b:"<<b<<endl;
    int x;
    cout<<"Enter the number:";
    cin>>x;
    cout<<"x:"<<x;
    /*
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
}*/
	return 0;
}



