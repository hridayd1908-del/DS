
#include <iostream>
int SIZE=5; 
int lsearch(int[],int);
using namespace std;
int main ()
{ 
	int num[SIZE]={4,67,89,90,500}, item,val;
	cout<<"\nEnter element to search:";
	cin>>item;
	cout<<"\nLinear Search: \n";
	val = lsearch(num,item);
	if (val==-1)
		cout<<"Element Not Found";
	else
		cout<<"Element Found at index position" <<val;
	return 0;
}
int lsearch (int num[], int item)
{
	for (int i=0; i<SIZE;i++)
	{
		if (item == num[i])
		{
			return(i);
		}
	}
	return -1;
}
