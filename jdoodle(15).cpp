#include <iostream>
int sum_arr(int numbers[], int size){
    int sum=0;
    for (int i=0; i < size; i++){
        sum+= numbers[i];
    }
    return sum;
}
void Print_arr(int numbers[], int size){
     std::cout<<"{";
     for (int i=0; i< size;i++){
         std::cout<< numbers[i];
         if (i < size - 1) {
             std::cout << ", ";
         }
     }
     std::cout<<"}"<< std::endl;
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
    
    std::cout<<"Array: ";
    Print_arr(numbers,size);
    std::cout<<"Sum: "<<sum_arr(numbers,size)<<std::endl;
    return 0;
}