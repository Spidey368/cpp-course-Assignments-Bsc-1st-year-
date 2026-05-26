#include <iostream>
#include <string>
void Sort_arr(int numbers[],int size){
    for(int i=0;i<size;i++){
        int low_elt=i;
        for(int j=1+i;j<size;j++){
            if (numbers[low_elt]>numbers[j]){
                low_elt= j;
            }
        }
        if (low_elt != i){
         int temp = numbers[i];
         numbers[i]= numbers[low_elt];
         numbers[low_elt]= temp;
        }
    }
}

void Print_arr(int numbers[], int size){
     for (int i=0; i< size;i++){
         std::cout<< numbers[i]<<" ";
     }
     std::cout<< std::endl;
}

int main(){
    std::cout<<"Enter the size of array: "<<std::endl;
    int size;
    std::cin>> size;
    int numbers[size];
    for (int i=0;i<size;i++){
        std::cout<<"Enter "<<i+1<<" element: "<<std::endl;
        std::cin>> numbers[i];
    }
    std::cout<<"Original array: ";
    Print_arr(numbers,size);
    Sort_arr (numbers,size);
    std::cout<<"Sorted array: ";
    Print_arr(numbers,size);
    return 0;
}