// Practical 27: Box class with full operator overloading
#include<iostream>
using namespace std;
class Box{
public:
    double l,b,h;
    Box(double x=0,double y=0,double z=0):l(x),b(y),h(z){}
    double surfaceArea(){ return 2*(l*b+b*h+h*l); }
    double volume(){ return l*b*h; }
    Box& operator++(){ l++;b++;h++; return *this; }
    Box operator++(int){ Box t=*this; l++;b++;h++; return t; }
    Box& operator--(){ l--;b--;h--; return *this; }
    Box operator--(int){ Box t=*this; l--;b--;h--; return t; }
    Box& operator=(const Box& bx){ l=bx.l;b=bx.b;h=bx.h; return *this; }
    friend bool operator==(const Box& b1,const Box& b2){ return b1.l==b2.l&&b1.b==b2.b&&b1.h==b2.h; }
    bool isCube(){ return l==b&&b==h; }
};
int main(){
    Box bx(3,4,5);
    cout<<"Surface Area: "<<bx.surfaceArea()<<endl;
    cout<<"Volume: "<<bx.volume()<<endl;
    ++bx; cout<<"After ++: "<<bx.l<<" "<<bx.b<<" "<<bx.h<<endl;
    cout<<(bx.isCube()?"Cube":"Cuboid")<<endl;
    return 0;
}
