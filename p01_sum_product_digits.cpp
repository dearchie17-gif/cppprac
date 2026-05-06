// Practical 1: Sum and product of digits of an integer
#include<iostream>
using namespace std;
int main(){
    int n, sum=0, product=1;
    cout<<"Enter number: ";
    cin>>n;
    while(n > 0){
        int digit = n % 10;
        sum += digit;
        product *= digit;
        n /= 10;
    }
    cout<<"Sum = "<<sum<<endl;
    cout<<"Product = "<<product<<endl;
    return 0;
}
