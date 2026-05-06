// Practical 21: Fibonacci using recursion and iteration
#include<iostream>
using namespace std;
int fibR(int n){ if(n<=1) return n; return fibR(n-1)+fibR(n-2); }
void fibI(int n){ int a=0,b=1; for(int i=0;i<n;i++){ cout<<a<<" "; int t=a+b; a=b; b=t; } }
int main(){
    int n; cout<<"How many terms? "; cin>>n;
    cout<<"Recursive: "; for(int i=0;i<n;i++) cout<<fibR(i)<<" ";
    cout<<"\nIterative: "; fibI(n); cout<<endl;
    return 0;
}
