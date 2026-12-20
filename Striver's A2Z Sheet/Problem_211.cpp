//Basic Maths

#include <iostream>
using namespace std;
int main(){
        int n;
        cout<< "Enter number: ";
        cin >> n;
        
        int original;
        int reverse = 0;
        original = n;
        
         while(n>0){
            int digit = n%10;  
            reverse = reverse*10 + digit;
            n = n/10;
          }
          
          if(original == reverse){
            cout<< "true";
          } 
          else{ 
          cout<< "false"; 
          } 
}
