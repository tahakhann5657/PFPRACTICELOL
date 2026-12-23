#include<iostream>
using namespace std;
void heading()
{
cout<<"=====Result====="<<endl;
}
int totalmarks(int x, int y, int z)
{
return x+y+z;

}
float findaverage(float totalm)
{
    return totalm/3.0;
}
char grade(double average)
{
    if(average>=80)
    return 'A';
    else if (average>=70)
    return 'B';
    else if(average>=60)
    return 'C';
    else if(average>=50)
    return 'D';
    else
    return 'F';
}
int main()
    {

int m1,m2,m3;
cout<<"Enter three marks: "<<endl;
cin>>m1>>m2>>m3;
int total = totalmarks(m1,m2,m3);
float avg= findaverage(total);
char showgrade= grade(avg);
heading();
cout<<"Total Marks:"<<total<<endl;
cout<<"Average:"<<avg<<endl;
cout<<"Grade:"<<showgrade;
return 0;


    }