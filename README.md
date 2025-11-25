Cargo Handling System

Abstract

The Cargo Handling System is a simple, terminal-based C application designed to manage cargo records efficiently. It allows users to add new cargo details, display all existing records, search for cargo by ID, and delete entries when necessary. All data is stored temporarily in memory during program execution, using an array of structures. The program demonstrates core concepts of C such as structures, arrays, loops, conditional operations, and menu-driven interfaces. It is beginner-friendly and helps users understand how record management works in a lightweight, accessible format.


---

Features of the Program

Add new cargo details (ID, name, weight, destination)

View all stored cargo records in an organized format

Search for cargo using the cargo ID

Delete cargo records from the system

Simple and clean terminal-based (CLI) interface

Beginner-friendly C program structure

Uses arrays and structures to manage cargo data



---

Functional Requirements

1. User Interface

Fully menu-driven program

Operates entirely through the terminal

Clearly displays options and handles input

Validates choices and gives useful messages



---

2. Cargo Record Operations

Add Cargo: Enter and save new cargo details

Display Cargo: Show all stored cargo records

Search Cargo: Find a cargo entry using its ID

Delete Cargo: Remove a cargo record from the list



---

3. Data Management

Uses an array of structures (struct Cargo)

Maximum limit of 100 cargo records

Data remains only for the program session (RAM storage)



---

Technical Requirements

1. System Requirements

Operating Systems: Windows / Linux / macOS

A terminal or command-line interface

Minimum RAM: 4 MB

Minimal disk space



---

2. Software Requirements

C Compiler: GCC / MinGW / Clang / MSVC

Any text editor or IDE (VS Code, CodeBlocks, Dev-C++, etc.)



---

3. Programming Requirements

Language: C

Concepts used: structures, arrays, loops, file-less data handling



---

File Handling Requirements

(Since your program does not use files, adapt the section as follows)

All cargo records are stored temporarily in memory

Data does not persist after closing the program

No file reading/writing is required



---

Compilation Requirements

1. To Compile

Open terminal inside the folder where your .c file is stored and run:

gcc cargo_handling.c -o cargo_handling


---

2. To Run the Program

On Linux/macOS

./cargo_handling

On Windows

cargo_handling.exe


<img width="406" height="545" alt="Screenshot 2025-11-25 205458" src="https://github.com/user-attachments/assets/9d4723eb-392b-4a18-9e9e-3f0150f0ac10" />


<img width="308" height="754" alt="Screenshot 2025-11-25 205526" src="https://github.com/user-attachments/assets/79fbd64a-9484-45aa-950a-4ff584129f0b" />


<img width="311" height="181" alt="Screenshot 2025-11-25 205559" src="https://github.com/user-attachments/assets/48c24284-8acf-450c-809e-dd2d82f187cb" />
