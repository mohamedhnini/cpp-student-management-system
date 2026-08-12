#include <iostream>;
#include <vector>;
#include <string>;
#include <algorithm>;
using namespace std;

struct Student
{
    string name;
    double grade;
};

void addStudent(vector<Student>& students)
{
    Student newStudent;
    cout << "Enter student name: ";
    cin >> newStudent.name;

    cout << "Enter student grade: ";
    cin >> newStudent.grade;

    students.push_back(newStudent);

    cout << "Student added succesfully.\n";
}
void displayStudents(const vector<Student>& students)
{
    if (students.empty())
    {
        cout << "No students found.\n";
        return;
    }
    cout << "\n   Students list    \n";
    for (int i = 0; i < students.size(); i++)
    {
        cout << i + 1 << ". "
            << students[i].name
            << " - Grade: "
            << students[i].grade
            << "\n";
    }
}
void searchStudent(const vector<Student>& students)
{
    string searchName;

    cout << "Enter student name: ";
    cin >> searchName;

    for (int i = 0; i < students.size();i++)
    {
        if (students[i].name == searchName)
        {
            cout << "Student found. \n";
            cout << "Name:" << students[i].name << "\n";
            cout << "Grade; " << students[i].grade << "\n";
            return;
        }
    }
    cout << "Student not found.\n";
}
void showStatistics(const vector<Student>& students)
{
    if (students.empty())
    {
        cout << "No student available.\n";
        return;
    }
    double sum = 0;
    double highest = students[0].grade;
    double lowest = students[0].grade;
    for (int i = 0; i < students.size(); i++)
    {
        sum += students[i].grade;

        if (students[i].grade > highest)
        {
            highest = students[i].grade;

        }
        if (students[i].grade < lowest)
        {
            lowest = students[i].grade;
        }
    }
    double average = sum / students.size();

    cout <<"\n     Statistics ended.     \n" << endl;
    cout << "Average grade: "<< average << endl;
    cout << "Highest grade: "<< highest << endl;
    cout << "Lowest grade: " << lowest << endl;
}
void deleteStudent(vector<Student>& students)
{
    string name;

    cout << "Enter student name to delete: ";
    cin >> name;

    for (int i = 0; i < students.size();i++)
    {
        if (students[i].name == name)
        {
            students.erase(students.begin() + i);

            cout << "Student deleted succesfully." << endl;
            return;
        }
    }
    cout << "Student not found." << endl;
}
bool compareGrades(const Student& a, const Student& b)
   {
    return a.grade < b.grade;
   }
void sortStudents(vector<Student>& students)
{
    if (students.empty())
    {
        cout << "No student available.\n";
        return;
    }
    sort(students.begin(), students.end(), compareGrades);

    cout << "Student sorted by grade.\n";
}
int main()
{
    int choice;

    vector<Student> students;

    do {
        cout << "\n===== Student Grade Manager =====\n";
        cout << "1. Add student\n";
        cout << "2. Display students\n";
        cout << "3. Search student\n";
        cout << "4. Statistics\n";
        cout << "5. Delete student\n";
        cout << "6. Sort students\n";
        cout << "0. Exit\n";

        cout << "\nChoose an option: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            addStudent(students);
            break;

        case 2:
            displayStudents(students);
            break;

        case 3:
            searchStudent(students);
            break;

        case 4:
            showStatistics(students);
            break;

        case 5:
            deleteStudent(students);
            break;

        case 6:
            sortStudents(students);
            break;

        case 0:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid option.\n";
        }

    } while (choice != 0);

    cout << "Program closed.\n";
    return 0;

}