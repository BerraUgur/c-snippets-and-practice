# 🧩 C Snippets and Practice
This repository contains small but educational C projects designed to improve basic C programming skills.  
Each project is designed to practice a different algorithm, structure, or concept.

---

## 📁 Project List

1. [k-letter-drawer-v1](#1-k-letter-drawer-v1)  
2. [k-letter-drawer-v2](#2-k-letter-drawer-v2)  
3. [student-sorter](#3-student-sorter)  
4. [tic-tac-toe-game](#4-tic-tac-toe-game)  
5. [sort-techniques-bsimq](#5-sort-techniques-bsimq)  
6. [polindrom-stack](#6-polindrom-stack)

---

## 1️⃣ k-letter-drawer-v1

**Purpose:**  
A program that draws the letter “K” in the console output using `#` characters.

**How It Works:**  
- A 7-line loop is used to create the letter “K” from top to bottom.  
- Spaces for the upper and lower halves are calculated separately.  
- The output is of fixed size.

## 2️⃣ k-letter-drawer-v2

**Purpose:**  
A version that draws the letter “K” at a user-defined size and works **recursively**.

**How It Works:**  
- The user is prompted for a “size” value.  
- The `printTop()` and `printBottom()` functions are called recursively.  
- The letter “K” is created symmetrically using `*` characters.  

**Educational Points:**
- Recursion  
- Functional decomposition

---

## 3️⃣ student-sorter

**Purpose:**  
Sort student information (name and grade) in descending order of grades.

**How It Works:**  
- The user inputs the name and grade for 3 students.  
- The grades are compared and sorted in **descending order**.  
- The students are listed from highest to lowest grade.

**Educational Points:**
- Use of `struct`  
- Sorting algorithms with arrays  
- String manipulation with `strcpy`

---

## 4️⃣ tic-tac-toe-game

**Purpose:**  
A two-player classic **X-O (Tic Tac Toe)** game played in the console with numbers.

**How It Works:**  
- Players take turns selecting positions on a 3x3 board.  
- Player 1 → `1`  
- Player 2 → `2`  
- The board is redrawn after each move.  
- Winning or draw conditions are detected.

**Educational Points:**
- 2D data management (using 3 separate arrays)  
- Input validation (range and occupied cell checks)  
- Game loop

---

## 5️⃣ sort-techniques-bsimq

**Purpose:**  
Combining five different sorting algorithms in one program, allowing the user to choose which one to use.

**Supported Algorithms:**
- **b:** Bubble Sort  
- **s:** Selection Sort  
- **i:** Insertion Sort  
- **m:** Merge Sort  
- **q:** Quick Sort

**How It Works:**  
1. The user enters a 5-element array.  
2. The user selects the algorithm by entering a letter.  
3. The array is sorted using the selected algorithm and printed on the screen.

**Educational Points:**
- Comparing different algorithms  
- `switch-case` structure  
- Function-based programming  
- Recursion in Merge and Quick Sort

---

## 6️⃣ polindrom-stack

**Purpose:**  
Check if a word is a **palindrome (same forward and backward)** using stack operations.

**How It Works:**  
- The user is prompted for a word.  
- Each character of the word is pushed onto a stack.  
- The characters are popped from the stack to create the reversed word.  
- The characters are compared.

**Educational Points:**
- Stack data structure  
- `push` and `pop` operations  
- String manipulation and character comparison  

## ⚙️ Compilation and Running

All projects can be compiled using standard C compilers (GCC, Clang, etc.).

```bash
gcc project-name.c -o project-name
./project-name
