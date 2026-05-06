// Practical 26: Triangle class with operator overloading
#include<iostream>
#include<cmath>
using namespace std;
class Triangle{
public:
    double a,b,c;
    Triangle(double x=0,double y=0,double z=0):a(x),b(y),c(z){}
    double area(){ double s=(a+b+c)/2; return sqrt(s*(s-a)*(s-b)*(s-c)); }
    double area(double base,double height){ return 0.5*base*height; }
    Triangle& operator=(const Triangle& t){ a=t.a;b=t.b;c=t.c; return *this; }
    bool operator==(const Triangle& t){ return a==t.a&&b==t.b&&c==t.c; }
};
int main(){
    Triangle t1(3,4,5),t2; t2=t1;
    cout<<"Area (Heron): "<<t1.area()<<endl;
    cout<<"Area (base-height): "<<t1.area(3,4)<<endl;
    cout<<"Equal? "<<(t1==t2?"Yes":"No")<<endl;
    return 0;
}
