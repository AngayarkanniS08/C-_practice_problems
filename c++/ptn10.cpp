#include<iostream>
using namespace std;
int main()
{
    int i,j,r,k;
    cout<<"Input the number of rows:";
    cin>>r;

    for(i=1;i<=r;i++)
    {
        for(k=r-i;k>0;k--)
        {
            cout<<" ";
        }
        for(j=1;j<=2*i-1;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }

    for(i=r-1;i>=1;i--)
    {
        for(k=1; k<=r-i; k++)
        {
            cout<<" ";
        }
        for(j=1; j<=2*i-1;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}