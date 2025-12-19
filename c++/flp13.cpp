#include<iostream>
using namespace std;
int main()
{
    int num1, num2, gcd;
    cout<<"input thr first number:";
    cin>>num1;

    cout<<"input the second number:";
    cin>>num2;

    for(int i=1; i<=num1 && i<=num2; i++)
    {
        if(num1%i==0 && num2%i==0)
        {
            gcd=i;
        }
    }
    cout<<"The greatest common divisor is:"<<gcd<<endl;
    return 0;
}