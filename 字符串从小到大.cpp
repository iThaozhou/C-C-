#include<iostream>
#include<string>
using namespace std;
int main(){
	int i;
	string str[5]={"BASIC","C","FORTRAN","C++","PASCAL"};
	void sort(string []);
	sort(str);
	cout<<"the sorted strings: "<<endl;
	for(i=0;i<5;i++){
		cout<<str[i]<<" ";
		
		
	}
	cout<<endl;
	return 0;
} 
void sort(string s[]){
	int i,j;
	string t;
	for(j=0;j<4;j++)
	{ 
		int count = 0;
	 for(i=0;i<5-j-1;i++)
	  if(s[i]>s[i+1])
	  {
	     t=s[i];
	     s[i]=s[i+1];
	     s[i+1]=t;
	     count = 1; 
	  } 
	  if (count == 0)			//如果某一趟没有交换位置，则说明已经排好序，直接退出循环
				break;	}
}
