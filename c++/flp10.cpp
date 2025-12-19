#include<iostream>
using namespace std;

int main()
{
    int num1,num2;
    int ctr=0;

    cout<<"input number for starting range:";
    cin>>num1;
    cout<<"input number for ending range:";
    cin>>num2;

    for(int i=1; i<=num2; i++)
    {
        for(int j=1; j<=i; j++)
        {
            if(i%j==0)
                ctr++;
        }
            if(ctr==2)
            {
                cout<<i<<" "<<endl;
            }
        
        ctr=0;
    }
    
    return 0;
}