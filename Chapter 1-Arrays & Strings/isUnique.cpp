#include<iostream>
#include<vector>
using namespace std;
//using extra Data structure, TC = O(N), SC = O(26)
bool isUnique(string str){
    vector<bool> present(26,false);
    for(char &ch: str){
        if(present[ch-'a']) 
            return false;//not unique
        present[ch-'a']=true;
    }
    return true;//unique
}
int main(){
    string s1 = "shikha";
    string s2 = "folder";
    cout<<s1<<" is unique: "<<isUnique(s1)<<"\n";
    cout<<s2<<" is unique: "<<isUnique(s2);
}