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

    int count = 0;

    for(int i=1; i<=n; i++){
       if(arr[i]%2 == 1){
        count++;
       }
    }
    cout<< count;

}
