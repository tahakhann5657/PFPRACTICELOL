#include<iostream>
using namespace std;
int addint(int x, int y)
{
return x+y;
}
double adddecimal(double x, double y)
{
    return x+y;
}
double power(double base, int exp=2){
    double result=1;
    for(int i=0; i<exp; i++)
    result=result*base;
    return result;
}
void swapnumber(int &x, int &y)
{  int t=x;
    x=y;
    y=t;
cout<<"X="<<x<<" "<<"Y="<<y<<endl;

}
int main() 
{
int choice;
do {
cout<<"Enter 1 for adding two integers\nEnter 2 for adding two decimals.\nEnter 3 for square and cube of an int\nEnter 4 to swap two ints and 0 exit: "<<endl;
cin>>choice;

switch (choice) {
case 1: {
    int a,b;
     cout<<"Enter two integers: ";
    cin>>a>>b;
cout<<addint(a,b)<<endl;
break; }
case 2: { 
    float a,b;
    cout<<"Enter two decimals: ";
    cin>>a>>b;
    cout<<adddecimal(a,b)<<endl;
    break; }
    case 3: {
        int base,exp;
        cout<<"Enter an integer and exponent(1-3): ";
        cin>>base>>exp;
        cout<<power(base, exp)<<endl;
        break;
    }

    case 4: {
        int a,b;
        cout<<"Enter two integers: ";
        cin>>a>>b;
       swapnumber(a,b);
       break; }

       case 0: {
cout<<"Goodbye!"<<endl;
break;
    }
    default:
    cout<<"Invalid Choice! Retry!"<<endl;
}
}
while(choice!=0);
return 0;
}