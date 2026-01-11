#include<iostream>
using namespace std;

int value(char s){
    if(s=='0'){
        return 0;
    }
    else if(s=='1'){
        return 1;
    }
     else if(s=='2'){
        return 2;
    }
     else if(s=='3'){
        return 3;
    }
     else if(s=='4'){
        return 4;
    }

     else if(s=='5'){
        return 5;
    }
     else if(s=='6'){
        return 6;
    }
     else if(s=='7'){
        return 7;
    }
     else if(s=='8'){
        return 8;
    }
     else{
        return 9;
    }
}






 char chval(char s){
    if(s==0){
        return '0';
    }
    else if(s==1){
        return '1';
    }
     else if(s==2){
        return '2';
    }
     else if(s==3){
        return '3';
    }
     else if(s==4){
        return '4';
    }

     else if(s==5){
        return '5';
    }
     else if(s==6){
        return '6';
    }
     else if(s==7){
        return '7';
    }
     else if(s==8){
        return '8';
    }
     else{
        return '9';
    }
}


int main(){
  string num1="10";
  string num2="10";
  int sum1=0;
  int sum2=0;
for(int i=0;i<num1.size();i++){
sum1=sum1*10+value(num1[i]);
}

   for(int i=0;i<num2.size();i++){
sum2=sum2*10+value(num2[i]);
}

int lval=sum1*sum2;
 string res="";
 while(lval>0){
    int r=lval%10;
    res=res+chval(r);
    lval/=10;

 }

 return 0;
}