#include <iostream>
void reverse_arr(int numbers[], int size){
    for(int i=0,j=size-1;i<j;i++,j--){
        int temp = numbers[i];
        numbers[i]=numbers[j];
        numbers[j]= temp;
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
    reverse_arr (numbers,size);
    std::cout<<"Reversed array: ";
    Print_arr(numbers,size);
    return 0;
}