#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int age;
    float grade;
};

/*void displayStudent(Student students[], int n) {
    cout << "\nStudent Details:\n";
    for (int i = 0; i < n; i++) {
        cout << "Student " << i + 1 << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Age: " << students[i].age << endl;
        cout << "Grade: " << students[i].grade << endl;
        cout << endl;
    }
}*/
void search_name(Student students[], int n, string target){
    int found=0;
    for (int i = 0; i < n; i++){
        if (target==students[i].name){
            cout<<students[i].name<<endl;
            found=1;
        }
    }
    if (found==0){
        cout<<"No student with that name is present in the class."<<endl;
    }
}


int main() {
    const int N = 3; 
    Student students[N];
    string target;

    for (int i = 0; i < N; i++) {
        cout << "Enter name of student " << i + 1 << ": ";
        // Safe from spaces and trapped 'Enter' keys:
        getline(cin >> ws, students[i].name); 

        /*cout << "Enter age of student " << i + 1 << ": ";
        cin >> students[i].age;*/

        cout << endl;
    }
    cout << "Enter student name you want to find: ";
    getline(cin >> ws, target);
    search_name(students,N,target);
    //displayStudent(students, N);

    return 0;
}