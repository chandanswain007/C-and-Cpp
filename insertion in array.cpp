#include<iostream>
using namespace std;
int arr[20],i,*p,size;
static int n;
int main()
{
	cout<<"Enter the no of elements you want to insert :";
	cin>>n;
	cout<<"Enter the elements inside the array :";
	for (i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	cout<<"The elements are :";
	for (i=0;i<n;i++)
	{
		cout<<arr[i]<<ends;
	}
	cout<<"Enter the new size of the array :";
	cin>>n;
	cout<<"Enter the new elements inside the array :";
	for (i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	cout<<"The new elements are :";
	for (i=0;i<n;i++)
	{
		cout<<arr[i]<<ends;
	}
	return 0;
}
