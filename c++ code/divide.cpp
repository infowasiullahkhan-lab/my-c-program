#include<iostream>
using namespace std;
int test(int arr[],int n){
if(n>1){
    return n;
    test(arr[n]/2);
}
}
int main(){
int n;
int arr[n];
cout<<"Enter the number:";
if(int i=0;i<n;i++){
    cin>>arr[i];
}
cout<<test(n);

}
