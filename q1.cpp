#include<iostream>
using namespace std ; 

const int MAX = 100;   
int arr[MAX];          
int n;              // current size   

void create(int size){
    n = size ;
    cout << "Enter the elements : " << endl ;\
    for(int i=0 ; i<n ;i++){
        cin >> arr[i];
    }
}

void display(){
    cout << "The array is : " << endl;
    for(int i=0 ;i<n ;i++){
        cout << arr[i] << " " ;
    }
}

void insert(int val , int idx){
    n++;
    for(int i=n-1; i>idx ; i--){
        arr[i] = arr[i-1];
    }
    arr[idx] = val ; 
}

void deleteAt(int del_idx){
    for(int i=del_idx ; i<n-1 ;i++){
        arr[i]=arr[i+1];
    }
    n--;
}

int LinearSearch(int target){
    for(int i=0 ; i<n ; i++){
        if(arr[i]==target) return i ;
    }
    return -1;
}

int main(){
    int size ;
    cout << "Enter size of array : " ;
    cin >> size ;
    create(size) ;
    display();
    int val , idx ;
    cout << "Enter element which u want to insert : " << endl;
    cin >> val ;
    cout << "Enter index at which you want to insert : " << endl ;
    cin >> idx ;
    insert(val,idx);
    display();
    int del_idx;
    cout << "Enter the index whose value you want to delete : "<< endl ;
    cin >> del_idx;
    deleteAt(del_idx);
    display();
    int target;
    cout << "Enter the element you want to find : " << endl;
    cin >> target ;
    int ans = LinearSearch(target);
    if(ans == -1) {
        cout << "Element not found" <<endl;
    }
    else {cout << "Element found at index : " << ans << endl ;};
    return 0;
}