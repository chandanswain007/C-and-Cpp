#include<iostream>
using namespace std;
int stack[10],n,value=0,top=-1;
void push();
void pop();
void show();
int main()
{
	char choice;
	cout<<"Enter the number of elements of the stack :";
	cin>>n;
	cout<<"Press 1 for push"<<endl;
	cout<<"Press 2 for pop"<<endl;
	cout<<"Press 3 for show"<<endl;
	cout<<"Enter your choice :"<<endl;
	cin>>choice;
	switch (choice)
	{
		case 1:
		{
		push();
		break;
		}
		case 2:
		{
		pop();
		break;	
		}
		case 3:
		{
		show();
		break;	
		}
		default: cout<<"........YOU HAVE BEEN KICKED OUT.........";
		break;
	};
	return 0;
}
void push()
{
	if (top==n)
	{
		cout<<"Stack is overflow";
	}
	else
	{
		cout<<"Enter the data inside the stack :";
		cin>>value;
		top=top+1;
		stack[top]=value;
	}
	cout<<endl;
}
void pop()
{
	if (top==0)
	{
		cout<<"Stack underflow";
	}
	else
	{
		top--;
		stack[top]=value;
	}
	cout<<endl;
}
void show()
{
	int i;
	for(i=top;i>=0;i--)
	{
		cout<<stack[i];
	}
	cout<<endl;
}
