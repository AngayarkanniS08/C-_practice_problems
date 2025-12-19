#include <iostream>
using namespace std;
int main()
{
    cout<<"\n\nswap two numbers:\n";
    cout<<"--------------------\n";
    int num1, num2,temp;
    cout<<"Input 1st no:";
    cin>>num1;
    cout<<"Input 2nd no:";
    cin>>num2;

    temp=num2;
    num2=num1;
    num1=temp;

    cout<<"After swapping the 1st number is:"<<num1<<endl;
    cout<<"After swapping the 2nd number is:"<<num2<<endl;

    return 0;
}