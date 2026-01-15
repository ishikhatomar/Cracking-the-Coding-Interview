//Check if two strings are permutation of each other 
// using extra space/DS to count freq of characters and checking if counts are identical to second string
//TC = O(N), SC = O(126) assuming 126 characters

#include<iostream>
#include<vector>
using namespace std;

bool isPermute(string str1, string str2){
    //assuming case senstive and whitespace significant
    vector<int> freq(128,0);
    for(char ch: str1)
        freq[ch]++;
    
    for(char ch: str2){
        freq[ch]--;
        if( freq[ch] < 0) 
            return false;//not equal
    }
    return true;//equal

}
int main(){
    string s1 = "eat";
    string s2 = "tea";
    cout<<"Are "<<s1<<" and "<<s2<<" permutation of each other: "<<isPermute(s1,s2);
    return 0;
}