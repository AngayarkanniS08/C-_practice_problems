#include<iostream>
#include<math.h>
using namespace std;
int main()
{
    int X,sum,a,n;

    cout<<"input the value of X:";
    cin>>X;

    cout<<"Input the value of nth term:";
    cin>>n;

    for(int i=1;i<n;i++)
    {
        for(X=1; X)
        a= pow(X,(i/i));
        cout<<X<<"^"<<(i/i)<<"="<<a<<endl;
        sum+=a;
    }
    return 0;

}