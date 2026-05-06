// Practical 13: Menu-driven string operations
#include<iostream>
#include<cstring>
#include<cctype>
using namespace std;
int main(){
    char s1[100], s2[100];
    cout<<"Enter string 1: "; cin>>s1;
    int ch;
    do{
        cout<<"\n1.Addresses 2.Concat(manual) 3.Concat(strcat) 4.Compare 5.Length(ptr) 6.Upper 7.Lower 8.Vowels 9.Reverse 10.Quit\nChoice: ";
        cin>>ch;
        if(ch==1){ for(int i=0;s1[i];i++) cout<<(void*)&s1[i]<<endl; }
        else if(ch==2){ cout<<"Enter s2: ";cin>>s2; char t[200]; strcpy(t,s1); strcat(t,s2); cout<<t; }
        else if(ch==3){ cout<<"Enter s2: ";cin>>s2; strcat(s1,s2); cout<<s1; }
        else if(ch==4){ cout<<"Enter s2: ";cin>>s2; cout<<(strcmp(s1,s2)==0?"Equal":"Not equal"); }
        else if(ch==5){ int l=0; for(char* p=s1;*p;p++) l++; cout<<"Length="<<l; }
        else if(ch==6){ for(int i=0;s1[i];i++) s1[i]=toupper(s1[i]); cout<<s1; }
        else if(ch==7){ for(int i=0;s1[i];i++) s1[i]=tolower(s1[i]); cout<<s1; }
        else if(ch==8){ int v=0; for(int i=0;s1[i];i++){ char c=tolower(s1[i]); if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u') v++;} cout<<"Vowels="<<v; }
        else if(ch==9){ int l=strlen(s1); for(int i=0;i<l/2;i++) swap(s1[i],s1[l-1-i]); cout<<s1; }
        cout<<endl;
    }while(ch!=10);
    return 0;
}
