//Basic Maths

#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int count = 1;

    for (int i = 3; i < n; i++){
        bool prime = true;

        for(int j = 2; j < i; j++){
            if (i % j == 0) {
                 prime = false;
                    break;
            }
        }

        if(prime == true) count++;        
    }
    
         cout << count;
}
