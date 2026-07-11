/*Stack Using Array*/
 #include <iostream>
 using namespace std; 
 const int MAX=3;
 int top=-1;
 int stack [MAX];
 /*Function to add element to the stack*/
 void push (int item)
 { 
 	if (top==MAX-1)
 		cout<<"\nStack is full";
 	else
 	{
 	 top++;
	 stack[top]=item;
	 cout<<"\n"<<item<<" is added to stack\n";	
	}
 }
 /*Function to delete element from the stack */
 void pop()
 {
 	if(top==-1)
 	{
 		cout<<"\nStack is empty";
	}
	else
	{
		int item = stack [top];
		cout<<"\nDeleted data is "<<item;
		top--;
	}
 }
 /*Function to display the stack data*/
 void show()
 {
 	int i;
 	if(top==-1)
 		cout<<"\nStack is Empty";
 	else 
 	{
 		cout<<"\nStack Elements: \n";
 		for (i=0;i<=top;i++)
 			cout<<stack[i]<<"\t";
	}
 }
 /*Main funcion*/
 int main ()
 {
 	int ch,data;
 	while(1)
 	{
 		cout<<"\n1->Push";
 		cout<<"\n2->Pop";
 		cout<<"\n3->List Stack";
 		cout<<"\n4->Exit";
 		cout<<"\nEnter your choice:";
 		cin>>ch;
 		switch(ch)
 		{
 			case 1: cout<<"Enter data:";
 				cin>>data;
 				push (data);break;
 			case 2: pop();break;
 			case 3: show();break;
 			case 4: exit(0);
		}
	}
 }
