#include <iostream>
using namespace std;

int arr[10] = {92,21,74,110,9,53,81,69,44,3};
//int n = sizeof(arr);

//set pivot
int set_pivot(int left,int right){
    int pivot = (left+right)/2;
    while(left < right){
        if(arr[pivot] > arr[right]){
           // swap(arr[pivot],arr[right]);
           int temp = arr[pivot];
           arr[pivot] = arr[right];
           arr[left] = temp;
            pivot = right;
        }
        else{
            right--;
        }

        if(arr[pivot] < arr[left]){
            //swap(arr[pivot],arr[left]);
            int temp = arr[pivot];
            arr[pivot] = arr[left];
            arr[left] = temp;
            pivot = left;
        }
        else{
            left++;
        }
    } 
    return pivot;
}


//QuickSort
void quickSort(int left,int right){
    if(left < right){
        int piv_ind = set_pivot(left,right);
        quickSort(left , piv_ind - 1);
        quickSort(piv_ind + 1 , right);
    }
}

//search
void search(int value){
    for(int i=0; i<10; i++){
        if(arr[i] == value){
            cout<< "Value Found At Index: " << i <<endl;
            return;
        }
    }
    cout<< "Value Not Found\n";
}

//Display
void display(){
    for(int i=0; i<10; i++){
    cout<< arr[i] <<" ";
    }
}

int main(){

    quickSort(0,9);

    cout<< "Sorted Array: \n";
    display();

    int value;
    cout<< "\nENTER VALUE TO SEARCH: \n";
    cin>> value;
    search(value);

    return 0;
}
   