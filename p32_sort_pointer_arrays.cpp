// Practical 32: Sort with pointer arrays (original unchanged)
#include<iostream>
using namespace std;
int main(){
    int a[10]; cout<<"Enter 10 integers: "; for(int i=0;i<10;i++) cin>>a[i];
    int* ptr[10]; for(int i=0;i<10;i++) ptr[i]=&a[i];
    for(int i=0;i<9;i++)
        for(int j=0;j<9-i;j++)
            if(*ptr[j]>*ptr[j+1]) swap(ptr[j],ptr[j+1]);
    cout<<"Ascending:  "; for(int i=0;i<10;i++) cout<<*ptr[i]<<" ";
    cout<<"\nDescending: "; for(int i=9;i>=0;i--) cout<<*ptr[i]<<" ";
    cout<<"\nOriginal:   "; for(int i=0;i<10;i++) cout<<a[i]<<" ";
    return 0;
}
