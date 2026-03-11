#include<iostream>
#include<iomanip>
#include<cmath>
#include<algorithm>
using namespace std;
int main()
{
	int n,a[3005],b[3005];
	int i,j,k;
	cin>>n;
	for( i=0;i<n;i++)
	{
		cin>>a[i];
	}
	for( j=0;j<n-1;j++)
	{
		b[j]=abs(a[j]-a[j+1]);
	}
	sort(b,b+j);
		for( k=0;k<n-1;k++)
	{
		if(b[k]!=k+1)
			break;
	}
	if(k==n-1)
		cout<<"Jolly"<<endl;
	else
		cout<<"Not jolly"<<endl;
	return 0;
}
