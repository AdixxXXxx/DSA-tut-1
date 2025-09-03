#include<iostream>
using namespace std;

int n=10; 

void bubblesort(int arr[]){
    for(int i=0 ; i<n-1 ; i++){
        for(int j=0 ; j<n-1-i ; j++){
            if(arr[j]>arr[j+1]){
                 int temp = arr[j] ;
                 arr[j] = arr[j+1] ;
                 arr[j+1] = temp ;
            }
        }
    }
}

void removeDuplicate(int arr[]){
    for(int i=0 ; i< n-1 ; i++){
        if(arr[i] == arr[i+1]){
            for(int j=i ; j<n-1 ; j++){
                arr[j] = arr[j+1] ;
            }
            n--;
            i--; // rechecking the same index
        }
    }
}  

int main(){
    int arr[10] = {1,2,2,4,1,4,3,3,5,1};
    bubblesort(arr) ;
    cout <<"The sorted array is : " << endl ;
    for(int i=0 ; i<10 ; i++){
        cout << arr[i] << " " ;
    }
    // {1,1,1,2,2,3,3,4,4,5}
    removeDuplicate(arr) ;
    cout << "Array after deleting duplicates : " << endl;
    for(int i = 0 ; i<n ; i++){
        cout << arr[i] << " " ;
    }
    return 0;
}