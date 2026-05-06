// Practical 10: Count alphabet occurrences from command line
#include<iostream>
#include<cctype>
using namespace std;
int main(int argc, char* argv[]){
    int count[26] = {0};
    for(int i=1; i<argc; i++)
        for(int j=0; argv[i][j]; j++)
            if(isalpha(argv[i][j]))
                count[tolower(argv[i][j])-'a']++;
    for(int i=0; i<26; i++)
        if(count[i]) cout<<(char)('a'+i)<<": "<<count[i]<<endl;
    return 0;
}
