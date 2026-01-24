#include<iostream>
#include<cctype>
#include<string>
#include<stack>
using namespace std;
int precedence(char op){
	if(op=='^') return 3;
	if(op=='*'||op=='%') return 2;
	if(op=='+'||op=='-') return 1;
	return 0;
}

string infixTOprefix(string infix){
	stack<char>s;
	string postfix="";
	for(char ch:infix)
	{
		if(isalnum(ch))
		{
			postfix+=ch;
		}
		else if(ch=='(')
		{
			s.push(ch);
		}
		else if(ch==')')
		{
			while(!s.empty()&&s.top()!='(')
			{
				postfix+=s.top();
				s.pop();
			}
			s.pop();
		}
	else
	{
      while(!s.empty()&&precedence(s.top())>=precedence(ch))
	{
		postfix+=s.top();
		s.pop();
	}
	s.push(ch);
	}

    }

    while(!s.empty())
    {postfix+=s.top();
    s.pop();
	}
	return postfix;
 	}
int main()
{
	string infix;
	cout<<"ENTER IN FIX :";
	cin>>infix;
	cout<<"POSTFIX:"<<infixTOprefix(infix);
	return 0;
}