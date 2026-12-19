//Basic Maths
#include <iostream>
using namespace std;
int main(){
        int n;
        cout<< "Enter number: ";
        cin >> n;
        int count = 0;
        
         while(n>0){
          int digit = n % 10;
          
          if(digit % 2 != 0){
            count++;
          }

          n = n/10;
          
         }       
    cout<< count;
}
