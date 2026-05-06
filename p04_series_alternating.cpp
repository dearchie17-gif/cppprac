// Practical 4: Sum of series S = 1-2+3-4+5...
#include<iostream>
using namespace std;
int main(){
    int n, sum=0;
    cout<<"Enter n: ";
    cin>>n;
    for(int i=1; i<=n; i++){
        if(i % 2 != 0) sum += i;
        else            sum -= i;
    }
    cout<<"Sum = "<<sum<<endl;
    return 0;
}
