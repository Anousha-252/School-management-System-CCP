School Management System (C++)

A console-based School Management System developed in C++ as a Programming Fundamentals project. It manages student and teacher records, attendance, exam marks, fee challans, salaries, and complaints with persistent file storage.

Features

• Personal Profiles: Register students, teachers, and staff with unique IDs.

• Attendance Management: Track student attendance days by class and daily teacher attendance (Present/Absent).

• Academics & Results: Enter student marks (0–100) with automatic Pass/Fail evaluation.

• Fee Challan & Payroll: Calculate remaining student fees and record monthly teacher salaries in Rs.

• Complaint Logging: Record student complaints linked to roll numbers.

• Record Search & Viewing: Look up individual student/teacher records or list all saved records.

Technical Highlights

• Persistent Storage (fstream): Automatically detects the Windows user profile path (USERPROFILE) and stores all records in SchoolData.txt on the Desktop.
• Input Validation: Handles non-numeric inputs and out-of-range values cleanly using cin.clear() and cin.ignore().

How to Run

1. Download the .cpp file from this repository.
2. Open it in any C++ IDE (Dev-C++, Code::Blocks, or VS Code with a G++ compiler).
3. Compile and run the program.