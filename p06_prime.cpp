// Practical 6: Prime check + primes < 100
#include<iostream>
#include<cmath>
using namespace std;
bool isPrime(int n){
    if(n < 2) return false;
    for(int i=2; i<=sqrt(n); i++)
        if(n % i == 0) return false;
    return true;
}
int main(){
    cout<<"Prime numbers less than 100:"<<endl;
    for(int i=2; i<100; i++)
        if(isPrime(i)) cout<<i<<" ";
    cout<<endl;
    return 0;
}
