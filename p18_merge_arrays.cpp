// Practical 18: Merge two sorted arrays
#include<iostream>
using namespace std;
int main(){
    int n1,n2;
    cout<<"Size of array 1: "; cin>>n1;
    int a[100]; for(int i=0;i<n1;i++) cin>>a[i];
    cout<<"Size of array 2: "; cin>>n2;
    int b[100]; for(int i=0;i<n2;i++) cin>>b[i];
    int c[200], i=0, j=0, k=0;
    while(i<n1 && j<n2){ if(a[i]<=b[j]) c[k++]=a[i++]; else c[k++]=b[j++]; }
    while(i<n1) c[k++]=a[i++];
    while(j<n2) c[k++]=b[j++];
    cout<<"Merged: "; for(int x=0;x<n1+n2;x++) cout<<c[x]<<" ";
    return 0;
}
