#include<iostream>
using namespace std;
int main()
{
    signed long num=0;
    cout<<"\n\n check whether a number is positive, negative or zero: \n";
    cout <<"\n------------------------------------------------------\n";

    cout<<"Input a number:";
    cin>>num;

    if(num>0)
    {
        cout<<"The entered number is positive.";
    }

    else if(num<0)
    {
        cout<<"The entered number is negative.";
    }

    else
    {
        cout<<"The number is equal to zero.";
    }

    return 0;
}