#include<iostream>
using namespace std;
int binarysearch(int arr[],int size,int target){
	int left=0;
	int right=size-1;
	while(left<=right){
		int mid=left+(right-left)/2;
		if (arr[mid]==target)
		return mid;
		if (arr[mid]>target)
		right=mid-1;
		else 
		left=mid+1;
		}
		}
	return -1;
}
int main(){
	int arr[]={2,4,10,20,40};
	int target=10;
	int result=binarysearch(arr,size,target);
	if(result!=1)
	cout<<"Element found at index"<<result<<endl;
	else 
	cout<<"Element not found"<<endl;
	return 0;
}
