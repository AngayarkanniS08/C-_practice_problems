#include<iostream>
using namespace std;
int main()
{
    int r, h;
    double V;

    cout<<"Input the radius of the cylinder;"<<endl;
    cin>>r;

    cout<<"Input the height of the cylinder:"<<endl;
    cin>>h;

    V=(3.14*r*r*h);
    cout<<"The volume of the sphere:"<<V<<endl;
    return 0;
}