#include <iostream>
using namespace std;

int hold;
int gap;
int input[6] = {6,9,1,2,4,7};

void InsertionSort(){
    for(int i=1; i<6; i++){
        hold = input[i];    //current number
        gap = i;            //previous number
        while( gap > 0 && hold < input[gap - 1]){
            input[gap] = input[gap - 1];
            gap--;
        }
        input[gap] = hold;
    }
}

int main(){
    
    InsertionSort();

    for(int i=0; i<6; i++){
        cout << input[i] << "  \n";
    }

    return 0;
}