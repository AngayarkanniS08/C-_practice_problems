#include <iostream> 
using namespace std;
int main()
{
    int i,j,n;
    char alph = 'A';
    cout<<"Input the number of rows:";
    cin>>n;

    for(i=1;i<=n;i++)
    {
        for(j=1; j<=n-i;j++)
        cout<<" ";

        for(alph=; j<=i; alph++)
        cout<<alph;

        for(j=i-1; j>=1;j--)
        cout<<alph;

        cout<<endl;
    }
    return 0;
}

