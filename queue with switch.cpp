#include <iostream>
using namespace std;

#include <iostream>
using namespace std;

struct Queue
{
    int data[10];
    int r; 
    int f; 
};

bool isEmpty(Queue &sq)
{
    return sq.f > sq.r;
}

bool isFull(Queue &sq)
{
    return sq.r == 9;
}

void insertion(Queue &sq, int value)
{
        sq.data[++sq.r] = value;
    }


int deletion(Queue &sq)
{
        return sq.data[sq.f++]; 
}

void printQueue(Queue &sq)
{
    if (isEmpty(sq))
    {
        cout << "Queue is Empty" << endl;
        return;
    }

    for (int i = sq.f; i <= sq.r; i++)
    {
        cout << sq.data[i] << " ";
    }
    cout << endl;
}

int main()
{
    cout << "                     WELCOME CUSTOMERS IN QUEUE" << endl;

    Queue sq;
    sq.r = -1;
    sq.f = 0;
    int n,v,count=0;
    do{
	 cout<<endl<<"\n1.INSERT CUSTUMER ID\n2.DELETE CUSTOMER IDs\n3.DISPLAY CUSTOMER ID\n4.Shut the FUCK OFF\nENTER YOUR CHOICE:";
     cin>>n;
    
    	switch(n)
    	{
    		
    		case 1:
    			if(!isFull(sq))
         		{
    			cout<<endl<<"Enter ID: ";
    			cin>>v;
    			
    			insertion(sq,v);
    			
    	    	}
    	        else
    	          cout<<"CUSTOMER SEATS ARE FULL"<<endl;
    			break;
    		case 2:
    			if(!isEmpty(sq))
         		{
         		count ++;
		    	cout<<"Deleting ID no  "<<count<<" !\n"<<deletion(sq)<<endl;
				}	
				else
				  cout<<endl<<"NO CUSTOMERS YET";
    			break;
    		case 3:
    			cout<<endl<<"CUSROMER IDS ARE AS FOLLOWED:\n";
    			printQueue(sq);
    			break;
    		case 4:
    			return 0;
				break;
			
		}
	}while(n==1||n==2||n==3);
   
    return 0;
}
