// Practical 23: GCD with and without recursion
#include<iostream>
using namespace std;
int gcdR(int a,int b){ if(b==0) return a; return gcdR(b,a%b); }
int gcdI(int a,int b){ while(b!=0){ int t=b; b=a%b; a=t; } return a; }
int main(){
    int a,b; cout<<"Enter two numbers: "; cin>>a>>b;
    cout<<"GCD (recursive): "<<gcdR(a,b)<<endl;
    cout<<"GCD (iterative): "<<gcdI(a,b)<<endl;
    return 0;
}
