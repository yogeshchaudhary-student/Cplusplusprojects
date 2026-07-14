#include <iostream>x
#include<cctype>
using namespace std;
int main(){
///all variable part 
  string operators;
  string expression;
  int numbers[10];
  int number=0;
  int j=0;
  int ans;
//----------------------------------- 
  cout<<"expression:"<<endl;
  cin>>expression;
// validiating and assign part 
  for(int i =0;i<expression.length();i++)
   {  
       
       if(isdigit(expression[i]))
       {
          number=number*10+(expression[i]-'0');

       }
       else if (expression[i]=='+'||expression[i]=='-'||expression[i]=='*'||expression[i]=='/')
        { 
         if(expression[i]==expression[i+1] &&
            expression[i+1]=='*'||expression[i+1]=='/'
            ||expression[0]=='*'||expression[0]=='/'
            ||expression[expression.length()-1]=='*'
            ||expression[expression.length()-1]=='-'
            || expression[expression.length()-1]=='+'
            ||expression[expression.length()-1]=='/'
           )
            {
            cout<<"\033[34msyntax error\033[0m";
            return 0;
         }
         else{
            numbers[j]=number;
            operators+=expression[i];
            number=0;
            j++;}
        }
        else{
         cout<<"\033[32msyntax error\033[0m";
         return 0;
            }
    }  
numbers[j]=number;
////-------------------------------------------------------------------
//peformng operations part
for(int i =0;i<operators.length();i++)
{
   if(operators[i]=='+')
   { 
      if(i==0){ ans=numbers[0]+numbers[1]; }
      else{ans=ans+numbers[i+1];}
   }
    else if(operators[i]=='-')
   {  
      if(i==0){ans=numbers[0]-numbers[1];}
      else{ans=ans-numbers[i+1];}
   }
   else if(operators[i]=='*')
   {
      if(i==0){ans=numbers[0]*numbers[1];}
      else{ans=ans*numbers[i+1];}
   }
     else if(operators[i]=='/')
   {
      if(numbers[i+1]==0){
         cout<<"zero division error";
         return 0;
      }
      if(i==0){ ans=numbers[0]/numbers[1];}
      else{ans=ans/numbers[i+1];}
   }
} 
///-------------------------------------------------------------
//printing answer part
cout<<"="<<ans<<"";
/////////////////////////////////////////////////////////////////
return 0;
}