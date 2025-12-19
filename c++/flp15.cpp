#include<iostream>
#include<math.h>
using namespace std;
int main()
{
    double sum=0, a;
    int n;
    {
        cout<<"Input the number of terms:";
        cin>>n;
    }
    for(int i=1; i<=n; i++)
    {
        a= 1 / pow(i,i);
        cout<<"1/"<<i<<"^"<<i<<"="<<a<<endl;
        sum+=a;
    }
    cout<<"The sum of the above series is:"<<sum;
    return 0;
}