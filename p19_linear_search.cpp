// Practical 19: Linear search
#include<iostream>
using namespace std;
int main(){
    int n; cout<<"Size: "; cin>>n;
    int a[100]; for(int i=0;i<n;i++) cin>>a[i];
    int x; cout<<"Search for: "; cin>>x;
    bool found=false;
    for(int i=0; i<n; i++){
        if(a[i]==x){ cout<<"Found at index "<<i<<endl; found=true; break; }
    }
    if(!found) cout<<"Not found"<<endl;
    return 0;
}
