//This problem is solved without using extra data structure that means SC=O(1)
//Approach: used bit mask. Applicable only if alphabet size is fixed
#include<iostream>
using namespace std;

bool isUnique(string s){
    int mask =0;
    for(char ch:s){
        int bit = ch-'a';
        if( mask & (1<<bit) ) return false; // if "if" condition true then return false
        mask |= (1 << bit);
    }
    return true; //did not get mask bit seen so all unique
}

int main(){
    string s1 = "abc";
    string s2 = "leet";
    cout<<s1<<" is unique: "<<isUnique(s1)<<"\n";
    cout<<s2<<" is unique: "<<isUnique(s2);
    return 0;
}