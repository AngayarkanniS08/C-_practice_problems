#include<iostream>
using namespace std;
int main()
{
    unsigned short l,w,Area,Peri;
    cout<<"Input the length of the rectangle:";
    cin>>l;

    cout<<"Input the width of the rectangle:";
    cin>>w;

    Area =(l*w);
    cout<<"Area of rectangle:"<<Area<<endl;

    Peri= 2*(l+w);
    cout<<"Perimeter of rectangle:"<<Peri;

    return 0;
}