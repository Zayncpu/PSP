#include<iostream>
#include<cmath>
using namespace std;

int main(){
float x1,x2,y1,y2,distance,midpointx,midpointy;
cout<<"Enter the value of x1 :";
cin>>x1;
cout<<"Enter the value of y1 :";
cin>>y1;
cout<<"Enter the value of x2 :";
cin>>x2;
cout<<"Enter the value of y2 :";
cin>>y2;
distance = sqrt(pow(x2-x1,2) + pow(y2-y1,2));
midpointx = (x1+x2)/2;
midpointy = (y1+y2)/2;
cout<<"Distance between the two points : "<<distance<<endl;
cout<<"Midpoint of x is : "<<midpointx<<endl;
cout<<"Midpoint of y is : "<<midpointy<<endl;



    return 0;
}