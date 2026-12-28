# OpenHiringChallenge-Zoho-SD-Cloud2026

## 1. Project Overview
This repository documents my independent work for **Challenge 22 – Coding / Hiring Challenges** as part of the **BIT Open Hiring Challenges** organized by Bannari Amman Institute of Technology.

## 2. Challenge Information
- **Challenge:** Challenge 22 – Coding / Hiring Challenges
- **Organizer:** Zoho
- **Domain:** Domain 2 – Software Development & Cloud Technologies
- **Current Phase:** Week 1 (Days 1–5)

## 3. Challenge Objectives (Week 1)
- Complete a baseline assessment in programming and logical reasoning.
- Install and verify the IDE, C++ compiler/runtime, and Git.
- Practise C++ variables, primitive data types, type casting, and formatted I/O.
- Solve five conditional and loop programming exercises with automated assertions.
- Organize the GitHub repository and record Week 1 baseline results.

## 4. Technologies and Tools Used
- **Language:** C++17 (`g++` MinGW)
- **IDE:** Visual Studio Code
- **Version Control:** Git 2.53.0 & GitHub

## 5. Repository Directory Structure
```text
OpenHiringChallenge-Zoho-SD-Cloud2026/
├── .gitignore
├── README.md
└── Week-1/
    ├── README.md
    ├── Day-1/
    │   ├── baseline_assessment.cpp
    │   └── learning_log.md
    ├── Day-2/
    │   ├── environment_setup.md
    │   └── hello_verify.cpp
    ├── Day-3/
    │   ├── io_practice.cpp
    │   └── variables_and_types.cpp
    ├── Day-4/
    │   └── conditional_loop_exercises.cpp
    ├── Day-5/
    │   └── baseline_results.md
    └── evidence/
```

## 6. Implemented Week 1 Activities
- **Day 1:** Implemented `baseline_assessment.cpp` covering modular arithmetic, sequence logic, and array bounds checks, alongside `learning_log.md`.
- **Day 2:** Verified VS Code, `g++` C++17 compilation, and Git via `hello_verify.cpp` and `environment_setup.md`.
- **Day 3:** Implemented `variables_and_types.cpp` and `io_practice.cpp` covering C++ data types, `sizeof`, `static_cast`, and `<iomanip>` formatting.
- **Day 4:** Implemented five conditional and loop exercises in `conditional_loop_exercises.cpp` verified with `<cassert>`.
- **Day 5:** Recorded Week 1 baseline results and verification status in `baseline_results.md`.

## 7. Installation and Setup Instructions
1. Install a C++17-compatible compiler (`g++` via MinGW or GCC), Visual Studio Code, and Git.
2. Clone this repository:
   ```bash
   git clone https://github.com/srisatish-dev/OpenHiringChallenge-Zoho-SD-Cloud2026.git
   cd OpenHiringChallenge-Zoho-SD-Cloud2026
   ```

## 8. Execution Instructions
Compile and run any Week 1 program using `g++`:
```bash
g++ -std=c++17 -Wall -Wextra Week-1/Day-1/baseline_assessment.cpp -o baseline.exe && ./baseline.exe
g++ -std=c++17 -Wall -Wextra Week-1/Day-2/hello_verify.cpp -o hello_verify.exe && ./hello_verify.exe
g++ -std=c++17 -Wall -Wextra Week-1/Day-3/variables_and_types.cpp -o vars.exe && ./vars.exe
g++ -std=c++17 -Wall -Wextra Week-1/Day-3/io_practice.cpp -o io.exe && ./io.exe --demo
g++ -std=c++17 -Wall -Wextra Week-1/Day-4/conditional_loop_exercises.cpp -o exercises.exe && ./exercises.exe
```

## 9. Baseline Assessment and Results
All Day 1–Day 4 C++ programs compile cleanly with `-Wall -Wextra` and pass their built-in `<cassert>` verification checks. Full details are documented in [Week-1/Day-5/baseline_results.md](Week-1/Day-5/baseline_results.md).

## 10. Learning Outcomes
- Strengthened C++17 syntax, strong static typing, and explicit casting.
- Practised clean function decomposition and assertion-based testing.
- Established a disciplined Git workflow for tracking daily coding progress.

## 11. Supporting Evidence
Compiled execution outputs and terminal screenshots are stored under `Week-1/evidence/`.

## 12. Current Progress and Upcoming Activities
- **Week 1:** Completed and verified.
- **Week 2 (Upcoming):** Arrays, strings, reusable functions/modules, and debugging exercises.
