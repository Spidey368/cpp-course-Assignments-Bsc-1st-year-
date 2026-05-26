#include <iostream>
int main(){
    const int row=2;
    const int column =4;
    int matrix[row][column];
    int transposed[column][row];
    for (int i=0;i<row;++i){
        for (int j=0;j<column;++j){
            std::cout<<"Enter ["<<i<<"]["<<j<<"] Position: "<<std::endl;
            std::cin>>matrix[i][j];
        }
    }
    for (int i=0;i<row;++i){
        for (int j=0;j<column;++j){
            transposed[j][i]=matrix[i][j];
        }
    }
    std::cout<<"Original Matrix: "<<std::endl;
    for (int i=0;i<row;++i){
        for (int j=0;j<column;++j){
            std::cout<<matrix[i][j]<<"\t";
        }
        std::cout<<std::endl;
    }
    std::cout<<"transposed Matrix: "<<std::endl;
    for (int i=0;i<column;++i){
        for (int j=0;j<row;++j){
            std::cout<<transposed[i][j]<<"\t";
        }
        std::cout<<std::endl;
    }
    return 0;
}