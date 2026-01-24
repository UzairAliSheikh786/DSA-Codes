#include<iostream>
using namespace std;
class node
{
	public :
		int data;
		node*next;
		
};

class queuelist{
	private:
		node*front;
		node*rear;
		
		public:
	       queuelist(){
	       	front= rear=nullptr;
		   }
		   
		   void insert(int value)
		   {
		   	node*temp=newnode();
		   	temp->data =value;
		   	temp->next =nullptr;
		   	
		   	if(rear == nulptr)
		   	{
			   front=rear=temp;
			   
			   }
			   else
			   {
			   	rear->next=temp;
			   	rear=temp;
			
			   }
		   }
		   
		   void remove()
		   {
		   	if(front==nullptr){
			   
		   	cout<<"queue  is empty ! "<<endl;
		   	return;
		   }
		   node*temp = front;
		   front=front->next;
		   
		   if(front==nullptr) rear=nullptr;
		   delete temp;
		   }
		   
		   
};
