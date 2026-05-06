// Practical 20: Binary search
#include<iostream>
using namespace std;
int main(){
    int n; cout<<"Size (sorted): "; cin>>n;
    int a[100]; for(int i=0;i<n;i++) cin>>a[i];
    int x; cout<<"Search for: "; cin>>x;
    int low=0, high=n-1, result=-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(a[mid]==x){ result=mid; break; }
        else if(x<a[mid]) high=mid-1;
        else low=mid+1;
    }
    if(result!=-1) cout<<"Found at index "<<result<<endl;
    else cout<<"Not found"<<endl;
    return 0;
}
