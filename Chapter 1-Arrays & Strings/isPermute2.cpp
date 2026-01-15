/* Check if two strings are permutation of each other 
 using extra space/DS to count freq of charcters and checking if 
counts are identical to second string
TC = O(N), SC = O(126) assuming 126 characters */

#include<iostream>
#include<vector>
using namespace std;
//assuming case senstive and whitespace are not significant
//So Ignore whitespace characters, Convert everything to the same case and apply same logic
bool isPermute(string str1, string str2){
    
    vector<int> freq(26,0);
    for(char ch: str1){
        if(isspace(ch)) continue;//ignore whitespace
        tolower(ch); //normalise case
        freq[ch]++;
    }
       
    for(char ch: str2){
        if(isspace(ch)) continue;//ignore whitespace
        tolower(ch); //normalise case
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