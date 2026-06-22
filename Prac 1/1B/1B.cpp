// Practical 1B
#include <iostream>
int size = 5;
using namespace std;
void add(int a[2][2],int b[2][2],int sum[2][2])
  {
  	for (int i=0;i<2;i++)
	{
		for (int j=0;j<2;j++)
		{
			sum [i][j]=a[i][j]+b[i][j];
		}
    }	   
  }
void transpose(int a[2][2])
{
	for (int i=0;i<2;i++)
	{
		for (int j=0;j<2;j++)	
	
		{
			cout<<a[i][j]<<"\t";
		}
		cout<<endl;
    }
} 
void display(int a[2][2])
{
	for (int i=0;i<2;i++)
	{
		for (int j=0;j<2;j++)	
	
		{
			cout<<a[i][j]<<"\t";
		}
		cout<<endl;
    }
} 
int main() 
{
	int a[2][2], b[2][2], sum[2][2];
	cout <<"Enter elements of first matrix: \n";
	for (int i=0;i<2;i++)
	{
		for (int j=0;j<2;j++)
		{
		cin>>a[i][j];
		}
	}



	cout <<"Enter elements of second matrix: \n";
	for (int i=0;i<2;i++)
	{
		for (int j=0;j<2;j++)
		{
		cin>>b[i][j];
		}
	}
	add (a,b,sum);
	cout<<"\nMatrix A: \n";
	display(a);
	cout<<"\nMatrix B: \n";
	display(b);
	cout<<"\nSum of Matrix : \n";
	display(sum);
	cout<<"\nTranspose of first matrix A: \n";
	transpose(a);
	return 0;
}


