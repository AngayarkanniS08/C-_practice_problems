#include<iostream>
using namespace std;

int main()
{
    int num1,ctr=0;
    cout<<"input the number to find last prime:";
    cin>>num1;

    for(int n=num1-1; n>=1; n--)
    {
        for(int i=2; i<n ; i++)
        {
            if(n%i==0)
            
               ctr++;
        }
            if(ctr==2)
            {
                cout<<n << "is the last prime number before"<<num1<<endl;
                break;
            }
            
        
        ctr=0;
    }
       return 0;

}