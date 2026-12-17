#include <iostream>
using namespace std;
int main()
{
	string name,fname;
	float id,math,phy,comp,eng,urdu,pakstudy,result,avg,per;
	cout<<"ID:";
	cin>>id;
	cout<<"Enter your name:"<<endl;
	cin>>name;
	cout<<"Enter your F/name:"<<endl;
	cin>>fname;
	
	cout<<" math numb:"<<endl;
    cin>>math;
	
	cout<<" phy numb:"<<endl;
	cin>>phy;
	
	cout<<" comp numb:"<<endl;
    cin>>comp;
    
	cout<<" eng numb:"<<endl;	
	cin>>eng;

	cout<<" urdu numb:"<<endl;
	cin>>urdu;
	
	cout<<" pakstudy numb:"<<endl;
	cin>>pakstudy;
	
	
	cout<<"ID="<<id<<endl;
    cout<<"Name="<<name<<endl;
    cout<<"F/Name="<<fname<<endl;
   
    cout<<"math="<<math<<endl;
    cout<<"phy="<<phy<<endl;
    cout<<"comp="<<comp<<endl;
    cout<<"eng="<<eng<<endl;
    cout<<"urdu="<<urdu<<endl;
    cout<<"pakstudy="<<pakstudy<<endl;
    
    result=math+phy+comp+eng+urdu+pakstudy;
    per=result/450*100;
    avg=result/6;
    
    cout<<"result "<<result<<endl;
    cout<<"persontage "<<per<<endl;
    cout<<"averge "<<avg<<endl;
    

}
