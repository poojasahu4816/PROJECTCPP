//Basic Array

#include <iostream>
using namespace std;

int main(){
    int n;
    cout <<"Enter array size: ";
    cin >> n;

    int arr[n];
    cout <<"Enter array elements: ";

    for(int i=1; i<=n; i++){
        cin >> arr[i];
    }

    int sum = 0;

    for(int i=1; i<=n; i++){
        sum = sum + arr[i];
    }
    cout<< sum;

}
