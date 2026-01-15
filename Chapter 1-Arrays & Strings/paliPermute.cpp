#include<iostream>
using namespace std;
bool isPaliPermute(char str[]){
    
    int freq[26] ={0};
    //convert string into lower case
    for(int i =0; str[i] != '\0'; i++){
        char ch = tolower(str[i]);
        if(ch >= 'a' && ch <= 'z')
            freq[ch -'a']++;
    }
    
    int countOdd =0;
    for(int i =0; i<26; i++){
        if(freq[i]%2 ==1) countOdd++;
    }
    return countOdd <= 1;
}
int main(){
    char str[] = "Taco cat";

    if(isPaliPermute(str)){
        cout<<str<<" is a palindrome permutation";
    }
    else{
        cout<<str<<" is not a palindrome permutation";
    }
    return 0;
}