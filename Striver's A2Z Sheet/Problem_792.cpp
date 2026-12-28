//Basic Maths

#include <iostream>
using namespace std;

int main(){
    int n1, n2;
    cin >> n1 >> n2;

    int lcm = 1;
  
    for (int i = 1; ; i++){
            if (i % n1 == 0 && i % n2 == 0) {
                 lcm = i;
                 break;
            }
        
    }
  
    cout << lcm;
    return 0;
}
