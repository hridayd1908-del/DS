#include <iostream>
int SIZE=5; 
int bsearch(int[],int);
using namespace std;
int main ()
{ 
	int num[SIZE]={4,67,89,90,500}, item,val;
	cout<<"\nEnter element to search:";
	cin>>item;
	cout<<"\nBinary Search: \n";
	val = bsearch(num,item);
	if (val==-1)
		cout<<"Element Not Found";
	else
		cout<<"Element Found at index position" <<val;
	return 0;
}
int bsearch (int num[],int item)
{
	int beg=0,end=SIZE-1;
	int mid=(beg+end)/2;
	while(beg<=end && num [mid]!=item)
	{
		if(item<num[mid])
			end =mid-1;
		else
			beg = mid+1;
		mid=(beg+end)/2;
	}
	if(num[mid]==item)
		return mid;
	else
		return -1;
}
