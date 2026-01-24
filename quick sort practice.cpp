#include<iostream>
using namespace std;

void swap(int &a,int &b)
{
	int temp=a;
	a=b;
    b=temp;
}

int partition(int arr[],int start,int end)
{
	int ind=start-1;
	int pivot=arr[end];
	for(int j=start;j<end;j++)
	{
		if(arr[j]<=pivot){
			ind++;
			swap(arr[ind],arr[j]);
		}
	}
	ind++;
	swap(arr[ind],arr[end]);
	return ind;
}

void quickSort(int arr[],int start,int end)
{
	if(start<end)
	{
		int pivotInd=partition(arr,start,end);
		quickSort(arr,start,pivotInd-1);
		quickSort(arr,pivotInd+1,end);
	}
}
int main()
{
	int arr[7];
	int end=6,start=0;
	for(int i=0;i<7;i++)
	{
		cout<<"ENTER NO: ";
		cin>>arr[i];
	}
	quickSort(arr,start,end);
	for(int i=0;i<7;i++)
	{
		cout<<arr[i]<<endl;
	}
}