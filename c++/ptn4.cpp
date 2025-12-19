#include<iostream>
using namespace std;
int main()
{
    int i,j,n,X=1;
    cout<<"Input the number of rows:";
    cin>>n;

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            cout<<X++ <<" ";
        }
        cout<<endl;
    }
    return 0;
}