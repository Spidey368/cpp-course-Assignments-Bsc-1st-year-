#include <iostream>
void swap (int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}
void Bubblesort (int numbers[], int size){
    for (int i =0; i< size - 1; i++){
        for (int j =0; j <size-i-1; j++){
            if (numbers[j]>numbers[j+1]){
                swap(numbers[j],numbers[j+1]);
            }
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
    Bubblesort (numbers,size);
    std::cout<<"Sorted array: ";
    Print_arr(numbers,size);
    return 0;
}