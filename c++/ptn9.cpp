#include<iostream>
using namespace std;
int main()
{
    int i,j,n,k;
    cout<<"Input the number of rows:";
    cin>>n;

    for(i=1;i<=n;i++)
    {
        for(k=n-i;k>0; k--)
        {
            cout<<" ";
        }
        for(j=1;j<=2*i-1 ; j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}