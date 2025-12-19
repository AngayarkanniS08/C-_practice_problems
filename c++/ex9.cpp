#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int a,b,c;
    float S,A;
    cout<<"Input the length of 1st side of the triangle:";
    cin>>a;
    cout<<"Input the length of 2nd side of the triangle:";
    cin>>b;
    cout<<"Input the length of 3rd side of the triangle:";
    cin>>c;

    S =(a+b+c)/2.0;
    A = sqrt(S * (S-a)*(S-b)*(S-c) );
    cout<<"The area of the triangle:"<< A <<endl;

    return 0;
}