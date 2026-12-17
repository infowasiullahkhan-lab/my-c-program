/*#include <iostream>

using namespace std;

int main() 
{   
    
	int x;
	cout<<"Enter any number: "<<endl;
	cin>>x; //It is used as a input function
	//cout<<"x: "<<x;
	
	int y;
	cout<<"Enter any number: ";
	cin>>y;
	//cout<<"x+y: "<<x+y;
	
	cout<<"Enter 1 for addition";
	cout<<"\nEnter 2 for Subtration";
	cout<<"\nEnter 3 for Multiple";
	cout<<"\nEnter 4 for Divide";
    int c;
	cout<<"\n choice the option: ";
	cin>>c; //It is used as a input function
	
		if(c==1){
			cout<<"x+y:"<<x+y;
		}
			else if(c==2){
				cout<<"x-y:"<<x-y; 
			}
			else if(c==3){
				cout<<"x*y:"<<x*y;
			}else if(c==4){
				cout<<"x/y:"<<x/y;
	}else{
		cout<<"Exit the program:"<<endl;
	}  
	
	
}*/

#include <iostream>
using namespace std;
int main()
{
	
	int a;
	cout<<"Enter any number: ";
	cin>>a;
	
	int b;
	cout<<"Enter any number: ";
	cin>>b;
	
	cout<<"\n 1 for addition";
	cout<<"\n 2 for subtract";
	cout<<"\n 3 for multiple";
	cout<<"\n 4 for divide";
	int c;
	cout<<"\nEnter any Operator: ";
	cin>>c;
	
	if(c==1){
		cout<<a+b;
	}
	else if(c==2){
		cout<<a-b;
	}
	
	else if(c==3){
		cout<<a*b;
	}
	else if(c==4){
		cout<<a/b;
	}
	else{
		cout<<"incorrect operator";
	}
	
}
	 
	 
	 
	//cout<<"The sum of a+b: "<<a+b;}




 
