#include<iostream>
using namespace std;
int main()
{
    int num1, ctr=0;
    cout<<"\n\n check whether a no is prime or not:\n";
    cout<<"\n-------------------------------------\n";

    cout<<"Input a number to check prime or not:";
    cin>>num1;

    for(int a=1; a<=num1;a++)
    {
        if(num1%a==0)
        {
            ctr++;
        }
    }
    if(ctr==2)
    {
        cout<<"The entered number is a prime number.\n";
    }

    else{
        cout<<"The number is not a prime\n";
    }
    return 0;
}