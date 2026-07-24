#include<stdlib.h>
#include<time.h>
#include<iostream>
using namespace std;
void sel_sort(int a[], int n)
{
	int i,j,tmp;
	for (i=0;i<n-1;i++)
	{
		for (j=i+1;j<n;j++)
		{
			if (a[i] > a[j])
			{
				tmp = a[i];
				a[i]=a[j];
				a[j] = tmp;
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
	sel_sort(la, n); 
	time_t end=time(NULL);
	cout<<"\nend time= "<<end;
	cout<<"\nTime required in Seconds"<<(end-begin);
	return 0;
}
