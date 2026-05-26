#include <iostream>
int ms_fr_arr(int numbers[],int size){
    int most_fr_elt=numbers[0];
    int maxcount=0;
    for (int i =0; i<size; i++){
        int temp_fr= numbers[i];
        int temp_count=0;
        for(int j=0;j<size;j++){
            if(numbers[j]==temp_fr){
                temp_count++;
            }
        }
        if (temp_count>maxcount){
            maxcount = temp_count;
            most_fr_elt = temp_fr;
        }
    }
    return most_fr_elt;
}

int main(){
    int numbers[]={1,2,3,4,5,6,7,8,9,9,9,9,9,9,9};
    int size = 15;
    std::cout<<"most frequent number is "<< ms_fr_arr(numbers,size)<<std::endl;
    return 0;
}