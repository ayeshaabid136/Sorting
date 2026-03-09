#include <iostream>
using namespace std;

int selectionSort(int arr[],int n){
    for(int i = 0; i<n-1; i++){
        int min = i;     //starting index of unsorted part
        for(int j = i+1; j<n; j++){
            if(arr[j] < arr[min]){
                min = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}


int main(){

    int n;
    cout<< "ENTER NUMBER OF ELEMENTS OF ARRAY: \n";
    cin>> n;

    int arr[6] = {19,12,16,11,40,6};

    selectionSort(arr,n);

    cout<< "Sorted Element: \n";
    for(int i=0; i<n; i++){
        cout<< arr[i] <<endl;
    }

    return 0;
}