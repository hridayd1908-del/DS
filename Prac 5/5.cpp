#include <iostream>
using namespace std;
const int MAX=3;
int front,rear;
int q[MAX];
 
void enqueue(int n)
{
	if(rear == MAX-1)
		cout<<"\nQueue is Full";
	else 
	{
		if(front == -1)
			front = 0;
		rear++;
		q[rear]=n;
	}
}
void dequeue()
{
	int n;
	if(front == -1)
		cout<<"\nQueue is empty";
	else
	{
		n = q[front];
		if (front == rear)
			front - rear-1;
		else
		{
			front = front+1;
			cout<<"\nDeleted item is= "<<n;
		}
	}
}
void display()
{
	int i;
	if(front ==-1)
		cout<<"\nQueue is Empty";
	else 
	{
		cout<<"\nQueue contains: ";
		for(i=front;i<=rear;i++)
		{
			cout<<"\t"<<q[i];
		}
	}
}
int main()
{
	int n,ch;
	front = rear= -1;
	while(1)	
	{
		cout<<"\n1.Enqueue \n2.Dequeue \n3.Display \n4.Exit";
		cout<<"\nEnter your choice: ";
		cin>>ch;
		switch(ch)
		{
			case 1: cout<<"\nEnter ab element to be inserted: ";
					cin>>n;
					enqueue(n);
					break;
			case 2: dequeue();break;
			case 3: display();break;
			case 4: exit(0);break;
		}
	}
	return 0;
}
 
 
 
 
 
 
