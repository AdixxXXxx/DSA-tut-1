#include<iostream>
using namespace std;

// reverse elements of array 

int main(){
    int arr[6] = {1,2,3,4,5,6} ;
    int n = 6;
    cout << "Reversed array is : " << endl ;
    for(int i=0 ; i<6 ; i++){
        cout << arr[n-i-1] << " " ;
    }
    return 0 ; 
}