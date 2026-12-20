# 💻 Programming Through Problem Solving – Self Learning Module

![Language](https://img.shields.io/badge/Language-C-2563EB?style=flat-square)
![Compiler](https://img.shields.io/badge/Compiler-GCC%20(MinGW)-10B981?style=flat-square)
![Academic Year](https://img.shields.io/badge/Academic%20Year-2026--2027-6366F1?style=flat-square)
![Status](https://img.shields.io/badge/Status-Verified%20%26%20Executed-0EA5E9?style=flat-square)

Welcome to my repository for the **Programming Through Problem Solving (PPS)** self-learning module! This repository contains my customized, compiled, and verified C programs covering AI-assisted debugging, file handling, loop-based record management, professional code documentation, and GitHub version control.

## 🧑‍🎓 Student Details

| Field | Details |
| :--- | :--- |
| **Student Name** | Kaushik P. Mane |
| **Roll Number / PRN** | 89 |
| **Course** | Programming Through Problem Solving (PPS) |
| **Branch / Department** | AI-ML (Artificial Intelligence & Machine Learning), Division F |
| **Academic Year** | 2026–2027 |
| **GitHub Profile** | [@kaushikmane21-ops](https://github.com/kaushikmane21-ops) |
| **Repository** | [PPS-assignment](https://github.com/kaushikmane21-ops/PPS-assignment) |

## 📁 Repository Structure

| File | Assignment | Summary & Enhancements |
| :--- | :--- | :--- |
| [`assignment1a_c.c`](assignment1a_c.c) | Assignment 1A | Syntax error fix (`;` and `&` in `scanf`) + input validation & age eligibility check |
| [`assignment1b_c.c`](assignment1b_c.c) | Assignment 1B | Logical error fix (`=` vs `>=`) using `38` marks + displays exact shortfall to pass |
| [`assignment1c_c.c`](assignment1c_c.c) | Assignment 1C | Infinite loop fix (`countdown++` → `countdown--`) from `6` + step counter |
| [`assignment2.c`](assignment2.c) | Assignment 2 | Basic File I/O (`student_profile.txt`) with full-name scanset & branch field |
| [`assignment3.c`](assignment3.c) | Assignment 3 | Multiple student records (`aiml_records.txt`) with auto class average & topper detection |
| [`assignment5.c`](assignment5.c) | Assignment 5 | AI-documented line-by-line version of Assignment 3 explaining every file I/O function |

## ▶️ How to Compile & Run

Clone the repository and compile any program with `gcc` (`-Wall -Wextra` recommended):

```bash
git clone https://github.com/kaushikmane21-ops/PPS-assignment.git
cd PPS-assignment

# Assignment 1 – Debugging Snippets
gcc -Wall -Wextra assignment1a_c.c -o assignment1a && ./assignment1a
gcc -Wall -Wextra assignment1b_c.c -o assignment1b && ./assignment1b
gcc -Wall -Wextra assignment1c_c.c -o assignment1c && ./assignment1c

# Assignment 2 – Single Student File I/O
gcc -Wall -Wextra assignment2.c -o assignment2 && ./assignment2

# Assignment 3 – Multiple Records File I/O
gcc -Wall -Wextra assignment3.c -o assignment3 && ./assignment3

# Assignment 5 – AI-Documented Version
gcc -Wall -Wextra assignment5.c -o assignment5 && ./assignment5
```

> On Windows PowerShell, run executables as `.\assignment1a.exe` (or `.\assignment2.exe`).

## ✅ Key Takeaways

- **AI-Assisted Debugging:** Learned to distinguish syntax errors, assignment-vs-comparison logic bugs, and non-terminating loops.
- **Persistent File I/O:** Practiced safe `fopen()`, `NULL` pointer checks, `fprintf()`, `fgets()`, and `fclose()` with multi-word string input (`%49[^\n]`).
- **Clean Engineering:** Tracked all iterations, bug fixes, and documentation enhancements with Git and GitHub.
