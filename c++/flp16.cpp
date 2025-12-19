#include<iostream>
using namespace std;
int main()
{
    short i, sum=0, n,a;
    cout<<"input the number of terms:";
    cin>>n;

    for(i=1; i<=n; i++)
    {
        a=i*i;
        cout<<i<<"*"<<i<<"="<<a<<endl;
        sum+=a;
    }
    cout<<"The sum of the above terms is:"<<sum<<endl;
    return 0;
}