📌 Project Description

This project is a console-based quiz game written in C++ that challenges users with multiple-choice questions under a time limit.
Unlike Windows systems that use conio.h, this program is designed specifically for macOS/Linux by using sys/select.h to handle timed user input.

Each question must be answered within 10 seconds, otherwise the question is skipped and marked incorrect.

🎯 Features
	•	⏱️ Timed questions (10 seconds per question)
	•	🧾 Multiple-choice quiz
	•	🧮 Automatic score calculation
	•	🏆 Grade evaluation based on score
	•	🍎 Fully compatible with macOS & Linux
	•	🚫 No use of conio.h (not supported on macOS)

🛠️ Technologies Used
	•	Language: C++
	•	Headers Used:
	•	<iostream>
	•	<string>
	•	<unistd.h>
	•	<sys/select.h>

📂 How the Program Works
	•	Uses the select() system call to wait for user input
	•	If input is received within the given time, it is evaluated
	•	If not, the program displays “Time’s up!”
	•	Final score is calculated and a grade is assigned

Concepts Used
	•	Timed input using select()
	•	File descriptor sets (fd_set)
	•	Conditional statements
	•	Loops
	•	Functions
	•	Standard input/output
	•	Strings

⚠️ Important Notes
	•	This program will NOT work on Windows due to sys/select.h
	•	Designed for educational purposes
	•	Best suited for OOP / Programming Fundamentals projects

👨‍💻 Author

Armaan Bukhari
