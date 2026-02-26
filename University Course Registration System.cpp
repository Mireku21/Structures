#include <iostream>
using namespace std;

struct Registration_record
{
    int student_id;
    char student_name[200];
    int course_code;
    int credits;
    
};

int main()
{
    const int size = 4;
    int total_credits = 0;
    
    Registration_record students[4];
    
    cout << "Enter course registration details: "<<endl;
    
    for (int index = 0; index < size; index++)
    {
        cout << "Student ID: ";
        cin >> students[index].student_id;
        
        cin.ignore();
        
        cout << "Student Name: ";
        cin.getline(students[index].student_name,200);
        
        cout << "Course Code: ";
        cin >> students[index].course_code;
        
        cout << "Credits: ";
        cin >> students[index].credits;
        
        cout << endl;
        
        total_credits = total_credits + students[index].credits;
        
    }
    
    cout << "Registration details: "<<endl;
    
    for (int index = 0; index < size; index++)
    {
        cout << "Student ID: " << students[index].student_id << endl;

        cout << "Student Name: " << students[index].student_name << endl;
        
        cout << "Course Code: " << students[index].course_code << endl;
        
        cout << "Credits: " << students[index].credits << endl;
        
        cout << endl;
    }
    cout << endl;
    
    cout << "Total Credits: " << total_credits;
    
    return 0;
}
