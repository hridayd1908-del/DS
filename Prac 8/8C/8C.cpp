#include<stdlib.h>
#include<time.h>
#include<iostream>
using namespace std;
void inssort(int num[], int SIZE)
{
	int i,j,temp;
	for (i=1;i<=SIZE-1;i++)
	{
		temp=num[i];
		j=i-1;
		while(j>=0 && temp<=num[j])
			{
				num[j+1]=num[j];
				j--;
			}
			num[j+1]=temp;
		}
	
	cout<<"\n Sorted Elements are: \n"; 
	for (i=0; i < SIZE; i++)
	{
	
		cout<<num[i]<<"\t";
    }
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
	inssort(la, n); 
	time_t end=time(NULL);
	cout<<"\nend time= "<<end;
	cout<<"\nTime required in Seconds"<<(end-begin);
	return 0;
}
