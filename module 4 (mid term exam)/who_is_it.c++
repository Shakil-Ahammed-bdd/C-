#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Class representing a Student
class Student {
public:
    // Constructor to initialize the student details
    Student(int id, string name, char section, int marks) 
    : id(id), name(name), section(section), marks(marks) {}

    // Getter functions to access private member variables
    int getId() const { return id; }
    string getName() const { return name; }
    char getSection() const { return section; }
    int getMarks() const { return marks; }

private:
    int id;
    string name;
    char section;
    int marks;
};

// Comparison function to sort students based on marks and ID
bool compareStudents(const Student& s1, const Student& s2) {
    if (s1.getMarks() != s2.getMarks())
        return s1.getMarks() > s2.getMarks(); // Sort by marks in descending order
    else
        return s1.getId() < s2.getId(); // If marks are equal, sort by ID in ascending order
}

// Function to process each test case
void process_test_case() {
    vector<Student> students;
    for (int i = 0; i < 3; ++i) {
        int id, marks;
        string name;
        char section;
        cin >> id >> name >> section >> marks;
        Student student(id, name, section, marks); // Create a Student object
        students.push_back(student); // Add student to the vector
    }

    sort(students.begin(), students.end(), compareStudents); // Sort students

    // Print details of the student with the highest marks
    cout << students[0].getId() << " " << students[0].getName() << " " 
    << students[0].getSection() << " " << students[0].getMarks() << endl;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        process_test_case();
    }
    return 0;
}

