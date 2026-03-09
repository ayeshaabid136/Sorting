#include <iostream>
#include <stdlib.h>
#include<utility>
using namespace std;

void merge(int arr[], int left, int mid, int right){
   int i= left;        //start of left half
   int j= mid + 1;     //start of right half
   int k=0;            //index for temp array
   int temp[right - left + 1];    //temporary array to store values

   while(i<=mid && j<=right){
       if(arr[i] <= arr[j]){
        temp[k] = arr[i];
        i++;
       }
       else{
        temp[k] = arr[j];
        j++;
       }
       k++;
    }
    while(i<=mid){            //copy left remaining half if any
        temp[k] = arr[i];
        i++;
        k++;
    }
    while(j<=right){
        temp[k] = arr[j];
        j++;
        k++;
    }
    //copying back in original array
    for(int i=0; i<k; i++){
        arr[left+i] = temp[i];
    }
}

//MergeSort  (for sorted array)
void mergeSort(int arr[], int left, int right){
    if(left >= right) return;

    int mid = left + (right - left)/2;
    mergeSort(arr, left, mid);     // sort left half
    mergeSort(arr, mid+1, right);   //sort right half
    merge(arr, left, mid, right);         
}

int main(){
  
    int arr[] = {56,93,13,70,110,12,33,62};
    int n = sizeof(arr)/sizeof(arr[0]);
    mergeSort(arr, 0, n-1);

    cout<< "Merge Sort:\n";
    for(int i=0; i<n; i++){
        cout<< arr[i] << " ";
    }

    return 0;
}
