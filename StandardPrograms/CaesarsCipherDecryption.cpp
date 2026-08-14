#include<iostream>
using namespace std;
int main(){
    string cipher_data="FRQVLGHULQJ WKH IXWXUH RI WHFKQRORB, LW LV LPSRUWDQW WR XQGHUVWDQG WKH EDVLFV RI FUBSWRJUDSKB";
    int size=cipher_data.size();
    for(int i=1;i<=26;i++){
        cout<<"K="<<i<<endl;
        for(int j=0;j<size;j++){
            char temp=cipher_data[j];
            if((temp<65 || temp>122) || (temp>90 && temp<97) || temp==32){
                cout<<temp;
            }else if(temp>=65 && temp<=90){
                if(temp-i<65){
                    if(temp=='A') temp=88;
                    else if(temp=='B') temp=89;
                    else if(temp=='C') temp=90;
                    cout<<temp;
                }else{
                    temp-=i;
                    cout<<temp;
                }
            }else if(temp>=97 && temp<=122){
                if(temp-i<97 ){
                    if(temp=='a') temp=120;
                    else if(temp=='b') temp=121;
                    else if(temp=='c') temp=122;
                    cout<<temp;
                }else{
                    temp-=i;
                    cout<<temp;
                }
            } 
    }
    cout<<endl;
    }
}