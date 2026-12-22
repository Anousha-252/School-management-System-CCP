#include <iostream>
#include <fstream>
#include <limits>
#include <string>
#include <cstdlib>
using namespace std;

int main() {
    int choice, id, roll, classNo, attendance, marks;
    double fee, paid, salary;
    string name, role, complaint, type;
    string dataFile;
    char* userProfile = getenv("USERPROFILE");

    if (userProfile != NULL) {
        dataFile = string(userProfile) + "\\Desktop\\SchoolData.txt";
    } else {
        dataFile = "SchoolData.txt";
    }

    do {
        system("cls");
        cout << "\n===== SCHOOL MANAGEMENT SYSTEM =====\n";
        cout << "1. Personal Information\n";
        cout << "2. Student Attendance\n";
        cout << "3. Teacher Attendance\n";
        cout << "4. Exam Marks and Result\n";
        cout << "5. Student Fee and Challan\n";
        cout << "6. Teacher Salary\n";
        cout << "7. Submit Complaint\n";
        cout << "8. Show Student Record\n";
        cout << "9. Show Teacher Record\n";
        cout << "10. Show All Student Records\n";
        cout << "11. Show All Teacher Records\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";

        if (!(cin >> choice)) {
            cout << "Please enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (choice == 1) {
            cout << "Enter ID: ";
            if (!(cin >> id)) { cout << "Invalid ID.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }
            cout << "Enter name (one word): ";
            cin >> name;
            cout << "Enter role (student/teacher/staff): ";
            cin >> role;

            ofstream file(dataFile.c_str(), ios::app);
            if (!file) { cout << "Could not open SchoolData.txt on Desktop\n"; continue; }
            file << "PERSONAL " << id << " " << name << " " << role << "\n";
            file.close();
            cout << "Personal information saved.\n";
        }
        else if (choice == 2) {
            cout << "Enter student roll number: ";
            if (!(cin >> roll)) { cout << "Invalid roll number.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }
            cout << "Enter class number: ";
            if (!(cin >> classNo)) { cout << "Invalid class.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }
            cout << "Enter attendance days: ";
            if (!(cin >> attendance) || attendance < 0) { cout << "Enter a valid number of days.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }

            ofstream file(dataFile.c_str(), ios::app);
            if (!file) { cout << "Could not open SchoolData.txt on Desktop\n"; continue; }
            file << "STUDENT " << roll << " " << classNo << " " << attendance << "\n";
            file.close();
            cout << "Student attendance saved.\n";
        }
        else if (choice == 3) {
            cout << "Enter teacher ID: ";
            if (!(cin >> id)) { cout << "Invalid ID.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }
            cout << "Enter attendance (1 = Present, 0 = Absent): ";
            if (!(cin >> attendance) || (attendance != 0 && attendance != 1)) { cout << "Enter only 1 or 0.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }

            ofstream file(dataFile.c_str(), ios::app);
            if (!file) { cout << "Could not open SchoolData.txt on Desktop\n"; continue; }
            file << "TEACHER " << id << " " << attendance << "\n";
            file.close();
            cout << "Teacher attendance saved.\n";
        }
        else if (choice == 4) {
            cout << "Enter student roll number: ";
            if (!(cin >> roll)) { cout << "Invalid roll number.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }
            cout << "Enter marks out of 100: ";
            if (!(cin >> marks) || marks < 0 || marks > 100) { cout << "Marks must be between 0 and 100.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }

            ofstream file(dataFile.c_str(), ios::app);
            if (!file) { cout << "Could not open SchoolData.txt on Desktop\n"; continue; }
            file << "MARKS " << roll << " " << marks << "\n";
            file.close();
            cout << "Marks saved. Result: ";
            if (marks >= 50) cout << "Pass\n";
            else cout << "Fail\n";
        }
        else if (choice == 5) {
            cout << "Enter student roll number: ";
            if (!(cin >> roll)) { cout << "Invalid roll number.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }
            cout << "Enter total fee: ";
            if (!(cin >> fee) || fee < 0) { cout << "Enter a valid fee.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }
            cout << "Enter paid fee: ";
            if (!(cin >> paid) || paid < 0 || paid > fee) { cout << "Paid fee must be between 0 and total fee.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }

            ofstream file(dataFile.c_str(), ios::app);
            if (!file) { cout << "Could not open SchoolData.txt on Desktop\n"; continue; }
            file << "FEES " << roll << " " << fee << " " << paid << "\n";
            file.close();
            cout << "Fee challan\nTotal fee: Rs. " << fee << "\nPaid fee: Rs. " << paid
                 << "\nRemaining fee: Rs. " << fee - paid << "\n";
        }
        else if (choice == 6) {
            cout << "Enter teacher ID: ";
            if (!(cin >> id)) { cout << "Invalid ID.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }
            cout << "Enter monthly salary: ";
            if (!(cin >> salary) || salary < 0) { cout << "Enter a valid salary.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }

            ofstream file(dataFile.c_str(), ios::app);
            if (!file) { cout << "Could not open SchoolData.txt on Desktop\n"; continue; }
            file << "SALARY " << id << " " << salary << "\n";
            file.close();
            cout << "Salary saved. Net salary: Rs. " << salary << "\n";
        }
        else if (choice == 7) {
            cout << "Enter student roll number: ";
            if (!(cin >> roll)) { cout << "Invalid roll number.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }
            cout << "Enter complaint (one word): ";
            cin >> complaint;

            ofstream file(dataFile.c_str(), ios::app);
            if (!file) { cout << "Could not open SchoolData.txt on Desktop\n"; continue; }
            file << "COMPLAINT " << roll << " " << complaint << "\n";
            file.close();
            cout << "Complaint saved.\n";
        }
        else if (choice == 8) {
            cout << "Enter student roll number: ";
            if (!(cin >> roll)) { cout << "Invalid roll number.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }

            bool found = false;
            cout << "\n===== STUDENT RECORD =====\n";
            ifstream file(dataFile.c_str());
            if (!file) { cout << "No saved data file found yet.\n"; continue; }
            while (file >> type) {
                if (type == "PERSONAL") {
                    if (file >> id >> name >> role) {
                        if (id == roll && role == "student") { cout << "Name: " << name << "\nRole: " << role << "\n"; found = true; }
                    }
                }
                else if (type == "STUDENT") {
                    if (file >> id >> classNo >> attendance) {
                        if (id == roll) { cout << "Class: " << classNo << "\nAttendance days: " << attendance << "\n"; found = true; }
                    }
                }
                else if (type == "MARKS") {
                    if (file >> id >> marks) {
                        if (id == roll) { cout << "Marks: " << marks << "/100\nResult: " << (marks >= 50 ? "Pass" : "Fail") << "\n"; found = true; }
                    }
                }
                else if (type == "FEES") {
                    if (file >> id >> fee >> paid) {
                        if (id == roll) { cout << "Total fee: Rs. " << fee << "\nPaid fee: Rs. " << paid << "\nRemaining fee: Rs. " << fee - paid << "\n"; found = true; }
                    }
                }
                else if (type == "TEACHER") { file >> id >> attendance; }
                else if (type == "SALARY") { file >> id >> salary; }
                else if (type == "COMPLAINT") { file >> id >> complaint; }
            }
            file.close();
            if (!found) cout << "No record found for this roll number.\n";
        }
        else if (choice == 9) {
            cout << "Enter teacher ID: ";
            if (!(cin >> id)) { cout << "Invalid ID.\n"; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); continue; }

            bool found = false;
            cout << "\n===== TEACHER RECORD =====\n";
            ifstream file(dataFile.c_str());
            if (!file) { cout << "No saved data file found yet.\n"; continue; }
            while (file >> type) {
                if (type == "PERSONAL") {
                    if (file >> roll >> name >> role) {
                        if (roll == id && role == "teacher") { cout << "Name: " << name << "\nRole: " << role << "\n"; found = true; }
                    }
                }
                else if (type == "TEACHER") {
                    if (file >> roll >> attendance) {
                        if (roll == id) { cout << "Attendance: " << (attendance == 1 ? "Present" : "Absent") << "\n"; found = true; }
                    }
                }
                else if (type == "SALARY") {
                    if (file >> roll >> salary) {
                        if (roll == id) { cout << "Monthly salary: Rs. " << salary << "\n"; found = true; }
                    }
                }
                else if (type == "STUDENT") { file >> roll >> classNo >> attendance; }
                else if (type == "MARKS") { file >> roll >> marks; }
                else if (type == "FEES") { file >> roll >> fee >> paid; }
                else if (type == "COMPLAINT") { file >> roll >> complaint; }
            }
            file.close();
            if (!found) cout << "No record found for this teacher ID.\n";
        }
        else if (choice == 10) {
            bool found = false;
            cout << "\n===== ALL STUDENT RECORDS =====\n";
            ifstream file(dataFile.c_str());
            if (!file) { cout << "No saved data file found yet.\n"; continue; }
            while (file >> type) {
                if (type == "PERSONAL") {
                    if (file >> id >> name >> role) {
                        if (role == "student") { cout << "ID: " << id << " | Name: " << name << " | Role: " << role << "\n"; found = true; }
                    }
                }
                else if (type == "STUDENT") {
                    if (file >> roll >> classNo >> attendance) { cout << "Student ID: " << roll << " | Class: " << classNo << " | Attendance days: " << attendance << "\n"; found = true; }
                }
                else if (type == "MARKS") {
                    if (file >> roll >> marks) { cout << "Student ID: " << roll << " | Marks: " << marks << "/100 | Result: " << (marks >= 50 ? "Pass" : "Fail") << "\n"; found = true; }
                }
                else if (type == "FEES") {
                    if (file >> roll >> fee >> paid) { cout << "Student ID: " << roll << " | Total fee: Rs. " << fee << " | Paid: Rs. " << paid << " | Remaining: Rs. " << fee - paid << "\n"; found = true; }
                }
                else if (type == "TEACHER") { file >> id >> attendance; }
                else if (type == "SALARY") { file >> id >> salary; }
                else if (type == "COMPLAINT") { file >> roll >> complaint; }
            }
            file.close();
            if (!found) cout << "No student records found.\n";
        }
        else if (choice == 11) {
            bool found = false;
            cout << "\n===== ALL TEACHER RECORDS =====\n";
            ifstream file(dataFile.c_str());
            if (!file) { cout << "No saved data file found yet.\n"; continue; }
            while (file >> type) {
                if (type == "PERSONAL") {
                    if (file >> id >> name >> role) {
                        if (role == "teacher") { cout << "ID: " << id << " | Name: " << name << " | Role: " << role << "\n"; found = true; }
                    }
                }
                else if (type == "TEACHER") {
                    if (file >> id >> attendance) { cout << "Teacher ID: " << id << " | Attendance: " << (attendance == 1 ? "Present" : "Absent") << "\n"; found = true; }
                }
                else if (type == "SALARY") {
                    if (file >> id >> salary) { cout << "Teacher ID: " << id << " | Monthly salary: Rs. " << salary << "\n"; found = true; }
                }
                else if (type == "STUDENT") { file >> roll >> classNo >> attendance; }
                else if (type == "MARKS") { file >> roll >> marks; }
                else if (type == "FEES") { file >> roll >> fee >> paid; }
                else if (type == "COMPLAINT") { file >> roll >> complaint; }
            }
            file.close();
            if (!found) cout << "No teacher records found.\n";
        }
        else if (choice == 0) {
            cout << "Program closed. Goodbye!\n";
        }
        else {
            cout << "Invalid choice. Please choose from the menu.\n";
        }
        if (choice != 0) system("pause");
    } while (choice != 0);

    return 0;
}
