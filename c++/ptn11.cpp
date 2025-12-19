#include<iostream>
using namespace std;
int main()
{
    int i,j,n,k,c;
    cout<<"Input number of rows:";
    cin>>n;

    for(i=0; i<n; i++)
    {
        for (k=1; k<=n-i;k++)
        {
            cout<<" ";
        }
        for(j=0; j<=i; j++)
        {
            if(j==0 || i==0)
            c=1;

            else
            c=c*(i-j+1)/j;
            cout<<c<<" ";
        }
        cout<<endl;
    }
    return 0;
}