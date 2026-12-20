#include <iostream>
using namespace std;

void swap(int* a, int* b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

void reverse_array(int arr[], int size){

    int start = 0, end = size -1;
    while(start < end){
            swap(arr[start], arr[end]);
            start++;
            end--;
    }

}

int main(){

    int arr[] = {4, 2, 7, 32, 78, 90};
    int sz = 6;

  reverse_array(arr, sz);

  for(int i = 0; i < sz; i++){
    cout<<arr[i]<<" ";
  }

    return 0;
}

