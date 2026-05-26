#include <iostream>
#include <string>
void find_arr(int numbers[],int size,int target){
    int index =-1;
    for (int i=0; i <size; i++){
        if (numbers[i]==target){
            index = i;
           break; 
        }
    }
    if (index != -1){
        std::cout<< "Element found at index "<< index<< std::endl; 
    }
    else{
         std::cout<< "Element not found"<<std::endl; 
    }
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
    int target;
    std::cout<<"enter target: "<< std::endl;
    std::cin>>target;
    find_arr(numbers,size,target);
    return 0;
}