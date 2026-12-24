#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;

    int original = n;
    int count = 0;
    
    int rem = 0;
    int sum = 0;
    int temp = n;
    
    while (n > 0){
        count++;
        n = n / 10;
    }

    while (temp > 0){
        rem = temp % 10;
        int power = 1;
        for (int i = 1; i <= count; i++){
            power = power * rem;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    
    if (sum == original) {
        cout << "True";
    }
    else cout << "False";
}
