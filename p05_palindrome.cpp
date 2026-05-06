// Practical 5: Palindrome check using function
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
bool isPalindrome(string s){
    string rev = s;
    reverse(rev.begin(), rev.end());
    return s == rev;
}
int main(){
    string word;
    cout<<"Enter a string: ";
    cin>>word;
    if(isPalindrome(word))
        cout<<word<<" is a Palindrome"<<endl;
    else
        cout<<word<<" is NOT a Palindrome"<<endl;
    return 0;
}
