 #include <iostream>
 using namespace std; 
 int stack [20];
 int top = -1;
 void push (int x)
 { 
 	top ++;
 	stack[top]=x;
 }
 int pop()
 { 
 	return stack [top--];
 }
 int main ()
 {
 	char e[50];
 	int n1, n2, n3,num;
 	cout<<"Enter postfix expression :";
 	cin>>e;
 	char *ptr = e;//pointer to traverse expression 
 	while (*ptr != '\0')
 	{
 		if(isdigit(*ptr))
		 
		 {
		 	
		 	num = *ptr - 48;
		 	push (num);
		 }	
		 else 
		 {
		 	n1 = pop();
		 	n2 = pop();
		 	switch(*ptr)
		 	{
		 		case '+': n3 = n2 + n1;break;	
		 		case '-': n3 = n2 - n1;break;
		 		case '*': n3 = n2 * n1;break;
		 		case '/': n3 = n2 / n1;break;
			}
			push(n3);
		 }
		 ptr++;
	}
	cout<<"\nThe result of expression=\n\n"<<pop();
	return 0;
 }
