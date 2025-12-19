#include<iostream>
using namespace std;
int main()
{
    int u=1, i=1, sum=0;

    cout<<"\n\n The perfect numbers between 1 to 500 are:\n";
    cout<<"\n------------------------------------------\n";

    while(i<=500)
    {
        while(u<=500)
        {
       if (u<i)
       {
        if (i%u==0)
        
            sum = sum+u;
        }
        u++;
       } 
       if (sum==i)
       {
        cout<<i<<" "<<"\n";
       }
       i++;
       u=1;
       sum=0;
    }

    return 0;
}