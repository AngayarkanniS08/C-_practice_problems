#include <iostream>
using namespace std;
int main()
{
    int r;
    long double V;
    
    cout<<"Input the radius of a sphere:"<<endl;
    cin>>r;
    V= (4* 3.14*r*r*r)/3;
    cout<<"Volume of the sphere:"<<V<<endl;

    return 0;

}