#include <iostream>
using namespace std;
int main()
{
   cout<<"\n\n compute the total and average of four numbers:";
   cout<<"\n------------------------------------------------\n";

    float a,b,c,d,avrg,total;

    cout<<"Input 1st two numbers:";
    cin>> a >> b;
    cout<<"Input last two numbers:";
    cin>> c >> d;

    total=a + b + c + d;
    avrg= total/4.0;

    cout<<"The total of four numners:"<<total<<endl;
    cout<<"The average of four numbers:"<<avrg<<endl;

    return 0;


}