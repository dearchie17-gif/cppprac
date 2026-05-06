// Practical 9: Array operations with menu
#include<iostream>
#include<set>
using namespace std;
int main(){
    int n;
    cout<<"Enter array size: "; cin>>n;
    int a[100];
    cout<<"Enter elements: ";
    for(int i=0;i<n;i++) cin>>a[i];
    int ch;
    do{
        cout<<"\n1.Even  2.Odd  3.Sum/Avg  4.Max/Min  5.Remove Dup  6.Reverse  7.Re-enter  8.Quit\nChoice: ";
        cin>>ch;
        if(ch==1){ cout<<"Even: "; for(int i=0;i<n;i++) if(a[i]%2==0) cout<<a[i]<<" "; }
        else if(ch==2){ cout<<"Odd: "; for(int i=0;i<n;i++) if(a[i]%2!=0) cout<<a[i]<<" "; }
        else if(ch==3){ int s=0; for(int i=0;i<n;i++) s+=a[i]; cout<<"Sum="<<s<<" Avg="<<(double)s/n; }
        else if(ch==4){ int mx=a[0],mn=a[0]; for(int i=1;i<n;i++){ if(a[i]>mx) mx=a[i]; if(a[i]<mn) mn=a[i]; } cout<<"Max="<<mx<<" Min="<<mn; }
        else if(ch==5){ set<int> seen; cout<<"Unique: "; for(int i=0;i<n;i++) if(seen.insert(a[i]).second) cout<<a[i]<<" "; }
        else if(ch==6){ cout<<"Reversed: "; for(int i=n-1;i>=0;i--) cout<<a[i]<<" "; }
        else if(ch==7){ cout<<"Enter new elements: "; for(int i=0;i<n;i++) cin>>a[i]; }
        cout<<endl;
    }while(ch!=8);
    return 0;
}
