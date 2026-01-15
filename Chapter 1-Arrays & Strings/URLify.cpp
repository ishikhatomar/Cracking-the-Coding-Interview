#include<iostream>
using namespace std;
void URLify(char str[], int trueLength){
    int spaceCount=0;
    //count whiteSpace in 'true' part of the string
    for(int i=0; i<trueLength; i++){
        if(str[i]==' ') spaceCount++;
    }

    //count final index length
    int index = trueLength + spaceCount*2;

    //null-terminate the string
    str[index]='\0';

    for(int j =trueLength-1; j>=0; j--){
        if(str[j]==' '){
            str[index-1] ='0';
            str[index-2] = '2';
            str[index-3] = '%';
            index -=3;
        }
        else{
            str[index-1] = str[j];
            index--;
        }
    }
}
int main(){
    char str[50] = "Mr John Smith  ";
    int truLength = 13;

    cout<<"Before URLify str is : "<<str<<endl;
    URLify(str, truLength);

    cout<<"After URLify str is : "<<str;
    return 0;
}