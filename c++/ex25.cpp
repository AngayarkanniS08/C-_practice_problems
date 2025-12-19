#include<iostream>
using namespace std;
int main()
{
    int a,i;
    cout<<"\n\n print the multiplication table of a number up to 10:\n";
    cout<<"\n------------------------------------------------------\n";
    cin>>a;

    for (i=1;i<=10;i++)
    {
        cout<<a<<"x"<<i<<"="<<a*i<<"\n";

    
    }
    return 0;


}