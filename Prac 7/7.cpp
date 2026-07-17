#include <iostream>
using namespace std;
struct node
{
	int data;
	node*next;
};
node *head = NULL;
void atbegin(int n)
{
	node *newnode = new node;
	newnode->data=n;
	newnode->next=head;
	head=newnode;
	cout<<"\nNode inserted at Beginning";
}
void append(int n)
{
	node *newnode,*temp;
	newnode=new node;
	newnode->data=n;
	newnode->next=NULL;
	if(head==NULL)
	{
		head=newnode;
	}
	else
	{
		temp=head;
		while(temp->next!=NULL)
		{
			temp = temp->next;
		}
		temp ->next=newnode;
	}
	cout<<"\nNode Appended at End";
}
bool deldata(int num)
{
	node *temp, *prev;
	temp=head;
	while(temp!=NULL)
	{
		if (temp->data==num)
		{
			if(temp==head)
			{
				head = temp->next;
			}
			else
			{
				prev->next=temp->next;
			}
			delete temp;
			return true;
		}
		else
		{
			prev = temp;
			temp = temp->next;
		}
	}
	return false;
}
void display()
{
	node *temp;
	if(head == NULL)
	{
		cout<<"\nList is Empty";
	}
	else
	{
		temp = head;
		cout<<"\n List Contains: \n";
		while(temp!=NULL)
		{
			cout<<"\t"<<temp->data;
			temp=temp->next;
		}
	}
}
int main()
{
	int n, ch, loc;
	while(1)
	{
		cout<<"\n1.Insert At Beginning\n2.Append\n3.Delete\n4.Display\n5.Exit";
		cout<<"\nEnter your Choice: ";
		cin>>ch;
		switch(ch)
		{
			case 1: cout<<"\nEnter Data";
				cin>>m;
				atbegin(n);break;
			case 2: cout<<"\nEnter Data";
				cin>>n;
				append(n);break;
			case 3: if (head==NULL)
						cout<<"List is Empty\n";
					else
					cout<<n<<"\nnot found in the list\n";
		}
		break;
	case 4: display();break;
	case 5: exit(0);break;
	default:cout<<"\nWrong Choice";
					
		}
	}
	return 0;
}
