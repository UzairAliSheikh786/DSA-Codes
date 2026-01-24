#include<iostream>
#include<stack>
using namespace std;
void printstack(stack<int>s){
while(!s.empty())
{
	cout<<s.top();
	s.pop();
	cout<<endl;
}}
int main()
{
	stack<int>s;
	int v,g;
    do{
	cout<<"enter choice 1.push 2.pop 3.display stack 4.check stack size 5.exit"<<endl;
	cin>>v;
	switch(v)
	{
		case 1:
			cout<<"push value:";
			cin>>g;
			s.push(g);
			break;
	    case 2:
			cout<<"pop value:";
			s.pop();
			break;
		case 3:
			cout<<"stack value:";
			printstack(s);
			break;
		case 4:
			cout<<"stack size:"<<s.size();
			break;
		case 5:
			exit(0);
	}
	}while(v<5);
 return 0;	
}