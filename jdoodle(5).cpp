#include <iostream>
#include <string>

using namespace std;

double A_rea ( double length, double width){
    return length*width ;
}
// for traingle giving parameter to recognise 
double A_rea ( double base, double height, char c){
    return 0.5*base*height ;
}
// for cylinder got extra int value for recognisitoon
double A_rea ( double radius, double height, int i){
    const double pie = 3.14159;
    return (2*pie*radius*radius)+(2*pie*radius*height) ;
}
int main(){
    double AREA_REC= A_rea(7,10);
    double AREA_TRI= A_rea(12,7,'t');
    double AREA_CYL= A_rea(3,7,1);
    cout<<"RECTANGLE: "<<AREA_REC<<endl;
    cout<<"TRAINGLE: "<<AREA_TRI<<endl;
    cout<<"CYLINDER: "<<AREA_CYL<<endl;
    return 0;
}