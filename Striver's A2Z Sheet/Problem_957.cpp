//Basic Maths

#include <iostream>
using namespace std;
int main(){
        int n;
        cout<< "Enter number: ";
        cin >> n;
        int max_digit = 0;
    

         while(n>0){
            int digit = n%10;  
           
            if(digit >  max_digit){
              max_digit = digit;
            }
            n = n/10;
          }

          cout<< max_digit;        
}
