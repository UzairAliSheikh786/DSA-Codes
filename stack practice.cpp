#include<iostream>
using namespace std;
struct stack{
	int top=-1;
	int arr[100];
};
void push(stack &s,int v)
{
	s.top++;
	s.arr[s.top]=v;
	
}
int pop(stack &s){
	return s.arr[s.top--];
}
void display(stack &s)
{
	for(int i=0;i<s.top+1;i++)
	{
		cout<<" elements stack:"<<s.arr[i];
	}
}
int main()
{
	stack s;
	int n;
	push(s,34);
	push(s,344);
	push(s,36);
	push(s,342);
	display(s);
	cout<<"poped:"<<pop(s);
}