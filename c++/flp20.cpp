#include<iostream>
using namespace std;
int main()
{
    int fct=1, y=4; // Initializing 'fct' to 1

        for (int j = 1; j <= y; j++) // Loop to calculate factorial for the current 'y'
		{
            fct = fct * j; // Calculating the factorial
        }
        cout<<fct;
        return 0;
}