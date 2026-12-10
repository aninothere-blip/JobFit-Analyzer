# JobFit Analyzer

## About the Project

The **JobFit Analyzer** is a C++ console application designed to match job applicants with open vacancies by evaluating and ranking their qualifications.

It compares each candidate's skills, education level, and years of experience against job requirements using a weighted scoring formula, helping employers shortlist top applicants and guiding job seekers toward suitable roles.

## Project Features

- **Candidate & Job Records:** Stores names, skills, education levels, and experience for applicants and job openings.
- **Persistent File Storage:** Saves and loads records automatically via `candidates.txt` and `jobs.txt`, with built-in sample data fallback.
- **Dynamic Record Creation:** Allows adding new candidates and job vacancies directly from the menu with input validation.
- **Weighted Compatibility Scoring:** Computes a match percentage using **50% Skills**, **25% Education**, and **25% Experience**.
- **Case-Insensitive Skill Matching:** Compares skills regardless of letter casing so `C++` matches `c++`.
- **Missing Skill Gap Analysis:** Identifies and lists missing skills for every evaluated job match.
- **Automated Ranking & Matrix Views:** Displays top matches in descending order alongside a full compatibility matrix across all records.

## C++ Concepts Used

- Structures (`Candidate`, `Job`, `Match`) and arrays of structures
- Structure pointers (`*`), arrow operator (`->`), and address-of operator (`&`)
- Multi-file modular architecture with header guards (`#ifndef`, `#define`)
- File streams (`ifstream`, `ofstream`) and `std::quoted`
- Bubble sort, linear search, nested loops, and `switch` menus
- Console alignment (`<iomanip>`) and input validation (`<limits>`)

## Project Structure

- `main.cpp` — Main menu interface, user input validation, and program control flow
- `structures.h` — Struct definitions, array limits, and function prototypes
- `data.cpp` — Built-in sample records and functions for adding new candidates and jobs
- `fileio.cpp` — Reading and writing candidate and job data to `.txt` files
- `matching.cpp` — Case-insensitive skill lookup, missing skill finder, and weighted score calculation
- `ranking.cpp` — Bubble sort routines for ordering candidate and job matches
- `Display.cpp` — Formatted console tables, top-match lists, and compatibility matrix output
- `candidates.txt` & `jobs.txt` — Persistent plain-text data files
- `.gitignore` & `README.md` — Git ignore rules and repository documentation

## How to Install and Run

### 1. Clone the Repository

```bash
git clone https://github.com/aninothere-blip/JobFit-Analyzer.git
```

### 2. Open the Project Directory

```bash
cd JobFit-Analyzer
```

### 3. Compile the Source Files

```bash
g++ main.cpp data.cpp fileio.cpp matching.cpp ranking.cpp Display.cpp -o jobfit_analyzer
```

### 4. Run the Program

**Windows:**
```bash
jobfit_analyzer.exe
```

**Linux / macOS:**
```bash
./jobfit_analyzer
```

Ensure `candidates.txt` and `jobs.txt` remain in the same folder as the executable.

## Team Members and Responsibilities

### 1. Hania Haroon
**GitHub:** [aninothere-blip](https://github.com/aninothere-blip)  
**Enrollment #:** 09-131262-103

Responsibilities:
- Developed the main menu interface and execution flow (`main.cpp`).
- Implemented candidate-job matching logic (`matching.cpp`).
- Built persistent file loading and saving (`fileio.cpp`).

### 2. Aqsa Rehman
**GitHub:** [aqsarehh01](https://github.com/aqsarehh01)  
**Enrollment #:** 09-131262-019

Responsibilities:
- Created sample datasets and record management functions (`data.cpp`).
- Designed formatted console output and the compatibility matrix (`Display.cpp`).

### 3. Shumail Bhatti
**GitHub:** [iShumailBhatti](https://github.com/iShumailBhatti)  
**Enrollment #:** 09-131262-085

Responsibilities:
- Designed project structures, constants, and function prototypes (`structures.h`).
- Implemented sorting and ranking logic (`ranking.cpp`).
- Integrated dynamic candidate/job creation, case-insensitive matching, and weighted scoring updates across modules.

## Development and Collaboration

This project was developed collaboratively using Git and GitHub through feature branches, commits, and pull requests to integrate and refine each module.

## Real-World Application

This project demonstrates how computerized matching algorithms streamline recruitment and HR screening by objectively evaluating candidates across skills, education, and experience while identifying skill gaps.

## GitHub Repository

[JobFit Analyzer](https://github.com/aninothere-blip/JobFit-Analyzer)
