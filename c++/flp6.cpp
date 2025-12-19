#include<iostream>
using namespace std;

int main()
{ 
    int n, sum=0, i;
    cout<<"\n\n Find the sum offirst 10 natural numbers\n";
   cout<<"\n-------------------------------------------\n";
   cout<<"\n\n The natural numbers are:\n";
   cin>>n;

    for(i=1; i<=n; i++){
          cout<<i<<" ";
          sum+=i;
    }
    cout<<"\nThe sum of first n natural numbers are:"<<sum<<endl;

    return 0;
}