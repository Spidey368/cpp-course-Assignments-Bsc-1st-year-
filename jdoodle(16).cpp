#include <iostream>
int count_arr(int numbers[],int size, int target){
    int count=0;
    for (int i=0; i<size; i++){
        if (numbers[i]==target){
            count++;
        }
    }
    return count;
}
int main(){
    int numbers[]={1,2,3,4,5,3,4,2,3,4,4,2,5};
    int size = 13;
    int target;
    std::cout<<"enter target: "<< std::endl;
    std::cin>>target;
    std::cout<<"Total: "<< count_arr(numbers,size,target)<<std::endl;
    return 0;
}