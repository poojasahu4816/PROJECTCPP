//Basic Maths
#include <iostream>
using namespace std;
int main(){
        int n;
        cout<< "Enter number: ";
        cin >> n;
        int count = 0;
        
        if(n == 0) return 1;
        
         while(n>0){
            count++;
            n = n/10;
          }       
    cout<< count;
}
