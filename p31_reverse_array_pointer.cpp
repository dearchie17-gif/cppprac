// Practical 31: Reverse array in place with single pointer
#include<iostream>
using namespace std;
void reverseArray(int* arr, int n){
    int* start=arr, *end=arr+n-1;
    while(start<end){ swap(*start,*end); start++; end--; }
}
int main(){
    int a[]={1,2,3,4,5}; int n=5;
    reverseArray(a,n);
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    return 0;
}
