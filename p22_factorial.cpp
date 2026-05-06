// Practical 22: Factorial using recursion and iteration
#include<iostream>
using namespace std;
long long factR(int n){ if(n==0) return 1; return n*factR(n-1); }
long long factI(int n){ long long r=1; for(int i=1;i<=n;i++) r*=i; return r; }
int main(){
    int n; cout<<"Enter n: "; cin>>n;
    cout<<"Recursive: "<<factR(n)<<endl;
    cout<<"Iterative: "<<factI(n)<<endl;
    return 0;
}
