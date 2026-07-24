#include<stdlib.h>
#include<time.h>
#include<iostream>
using namespace std;
void bubble_sort(int a[], int n)
{
	int i=0,j=0,tmp,cnt;
	for (i=0;i<n-1;i++)
	{
		for (j=0;j<n-1;j++)
		{
			if (a[j] > a[j+1])
			{
				tmp = a[j];
				a[j]=a[j+1];
				a[j+1] = tmp;
			}
		}
	}
	cout<<"\n Printing the sorted array: \n"; 
	for (i=0; i < n; i++)
		cout<<"\t"<<a[i];
}
int main()
{
	int la[2000], n, i;
	cout<<"Enter the size of the array"<<endl;
	cin>>n;
	cout<<"Numbers are: "<<endl;
	for(i = 0;i < n; i++)
	{
		la[i] = rand();
		cout<<"\t"<<la[i];
	}
	time_t begin=time(NULL);
	cout<<"\nbegin="<<begin;
	bubble_sort(la, n); 
	time_t end=time(NULL);
	cout<<"\nend time= "<<end;
	cout<<"\nTime required in Seconds"<<(end-begin);
	return 0;
}
