# Smart Attendance Login System (C++)
A simple yet secure login system implementation in C++. This project was designed to simulate a student attendance login interface using NIM (Student ID Number) and Password authentication.

## ✨ Features
* Credential Verification: Validates user input against predefined constants.

* Limited Attempts: Users have a maximum of 3 attempts to login before the system locks them out.

* Input Handling: Uses buffer clearing (cin.ignore) to ensure a smooth console experience.

* User-Friendly Interface: Provides clear feedback on remaining attempts and login status.

## 🛠️ Concepts Used
* Loops: do-while for continuous input until success or limit reached.

* Conditionals: if-else for credential matching.

* Data Types: string, bool, and const int.

* Input/Output: iostream for interactive console communication.

## 🚀 How to Run
* Clone this repository.

* Compile the file using a C++ compiler (e.g., g++):

* Bash

* g++ "Security login with NIM and password.cpp" -o LoginSystem
* Run the executable:

* Bash

./LoginSystem
