#include<bits/stdc++.h>
using namespace std;
#define PRIME 101
long long calculate_hash(string pattern){
    long long hash = 0;
    for(int i=0;i<pattern.length();i++){
        hash+=(pattern[i]*pow(PRIME,i));
    }
    return hash;
}
long long recalculate_hash(long long prevHash,char oldChar,char newChar, int patternLength){
    long long newHash =(prevHash-oldChar)/PRIME;
    newHash+=(newChar*pow(PRIME,patternLength-1));
    return newHash;
}

void searchPattern(string text,string pattern){
    int n = text.length();
    int m = pattern.length();
    long long patternHash = calculate_hash(pattern);
    //only  substring of text string
    long long textHash = calculate_hash(text.substr(0,m));
    for(int i=0;i<=n-m;i++){
        if(patternHash==textHash){
            if(text.substr(i,i+m)==pattern){
                cout<<"Pattern found at index: "<<i<<endl;
            }
        }
        if(i<n-m){
            textHash = recalculate_hash(textHash,text[i],text[i+m],m);
        }
    }
}


int search(string text,string pattern){
    int n = text.length();
    int m = pattern.length();
    int count=0;
    long long patternHash = calculate_hash(pattern);
    //only  substring of text string
    long long textHash = calculate_hash(text.substr(0,m));
    for(int i=0;i<=n-m;i++){
        if(patternHash==textHash){
            if(text.substr(i,i+m)==pattern){
                count++;
            }
        }
        if(i<n-m){
            textHash = recalculate_hash(textHash,text[i],text[i+m],m);
        }
    }
    return count;
}

int main()
{
    string text,pattern;
    cin>>text>>pattern;
    searchPattern(text,pattern);
    int ans = search(text,pattern);
    cout<<ans<<endl;
    return 0;
}