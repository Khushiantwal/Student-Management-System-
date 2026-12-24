# 🎓 Student Management System in C

A menu-driven console application written in C to manage student records, academic marks, and daily attendance efficiently using structures and arrays.

---

## ✨ Features

* **Bulk Initial Setup:** Enter an initial batch of student records right when the program starts.
* **Add Student:** Append new student details (Name, Roll Number, Class, Phone Number, and Marks) dynamically up to 100 records.
* **View All Students:** Display complete profiles for all enrolled students, including current attendance status.
* **Search Student:** Quickly look up any student's full record using their unique **Roll Number**.
* **Update Student Details:** Modify specific fields (Name, Class, Phone Number, Marks, or Attendance) while viewing the existing value first.
* **Delete Student:** Remove a student's record by Roll Number with a built-in confirmation prompt (`1. Yes / 2. No`).
* **Student Marks Overview:** View a dedicated summary list showing each student's name, roll number, and marks.
* **Attendance Tracker:** Mark attendance for all students in one go (`1 = Present`, `0 = Absent`).

---

## 🛠️ Tech Stack

* **Language:** C
* **Concepts Used:** Structures (`struct`), Arrays, Loops (`do-while`, `for`), Conditional Statements (`switch-case`, `if-else`), Standard I/O (`stdio.h`)

---

## 📋 Menu Options

| Option | Action | Description |
| :--- | :--- | :--- |
| **1** | Add Student | Register a new student into the system |
| **2** | View All Students | Print details of all registered students |
| **3** | Search Students | Find a student record by Roll Number |
| **4** | Update Students | Edit name, class, phone, marks, or attendance |
| **5** | Delete Students | Remove a student record after confirmation |
| **6** | Student Marks | Display marks for all students |
| **7** | Attendance | Record daily attendance (`1` for Present, `0` for Absent) |
| **8** | Exit | Close the application |

---

## 🚀 How to Run

### 1. Clone the Repository
```bash
git clone https://github.com
cd student-management-system
```

### 2. Compile the Code
Using **GCC**:
```bash
gcc main.c -o student_management
```

### 3. Run the Executable
* **Windows:**
  ```bash
  student_management.exe
  ```
* **Linux / macOS:**
  ```bash
  ./student_management
  ```

---

## 📌 Notes & Limitations

* **Capacity:** Supports up to **100 students** in memory per session.
* **Data Persistence:** Records are stored in volatile memory (RAM) and reset once the program exits.
* **Input Tip:** Ensure phone numbers fit within standard `int` limits (or update `phoneno` to `long long` / `char[15]` for 10-digit mobile numbers).

---

## 👩‍💻 Author

**Khushi Antwal**  
GitHub: [@khushiantwal](https://github.com)
