#include<iostream>
using namespace std;
int main()
{
    int num1, num2,sum=0;
    cout<<"Input a number:";
    cin>>num1;

    num2=num1;
    while(num1>0)
    {
        sum+=(num1%10);
        num1/=10;
        
    }
    cout<<"addition of digits:"<<num2<<"is"<<sum<<endl;
    return 0;
}