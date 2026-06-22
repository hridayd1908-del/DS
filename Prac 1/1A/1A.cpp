// Practical 1A
#include <iostream>
int size = 5;
using namespace std;
int main() 
  { 
	int data[size],i;
	cout<<"Enter 5 elements: "<<endl;
	for(i=0;i<size;i++)
	{
		cin>>data[i];
	}
	cout<<"\nElements are: \n";
	for(i=0;i<size;i++)
	{
		cout<<data[i]<<"\t";
	}
	cout<<"\nElements in reverse order are: \n";
	for(i=size-1;i>=0;i--)
	{
		cout<<data[i]<<"\t";
	}
  }
  
