#include<iostream>
#include<string>
#include<stack>
using namespace std;
void display(stack<string>book)
{   
    while(!book.empty())
{	cout<<book.top()<<endl;
	book.pop();
}

	}
int main()
{
	stack<string>book;string name;
	int m;
	do{

	cout<<"enter choicve :1.add book 2.remove book 3.display all books 4.check no of books added 5.view top book";
	cin>>m;
	cin.ignore();
	switch(m)
	{
		case 1:
			cout<<"enter book:";
            getline(cin,name);
            
            book.push(name);
            break;
        case 2:
        	cout<<"book removed : "<<book.top();
        	book.pop();
        	break;
        case 3:
        	cout<<"display book:";
        	display(book);
        	break;
        case 4:
        	cout<<"size:"<<book.size();
        	break;
        case 5:
        	cout<<book.top();
        	
	}
		}while(m<6);
}