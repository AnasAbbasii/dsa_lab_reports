# Data Structures & Algorithms (DSA) — Lab Portfolio

[![Language](https://img.shields.io/badge/Language-C%2B%2B11%2B-00599C?style=flat-square&logo=cplusplus)](https://isocpp.org/)
[![Compiler](https://img.shields.io/badge/Compiler-GCC%20%2F%20MinGW--w64-4EAA25?style=flat-square)](https://gcc.gnu.org/)
[![Course](https://img.shields.io/badge/Course-DSA%20Lab%20(Semester%202)-1E3A8A?style=flat-square)](#)
[![Institution](https://img.shields.io/badge/Institution-Air%20University%2C%20Islamabad-0F172A?style=flat-square)](#)

A structured collection of C++ implementations, lab manuals, and formal laboratory reports completed for the **Data Structures and Algorithms (DSA)** laboratory course at the **Department of Computer & Software Engineering, Air University, Islamabad**.

---

## 📋 Table of Contents

- [Course & Author Info](#-course--author-info)
- [Curriculum & Concepts Overview](#-curriculum--concepts-overview)
- [Repository Structure](#-repository-structure)
- [Detailed Lab Breakdown](#-detailed-lab-breakdown)
  - [Lab 1 — Dynamic Memory Allocation](#lab-1--dynamic-memory-allocation)
  - [Lab 2 — Singly Linked List](#lab-2--singly-linked-list)
  - [Lab 4 — Circular Linked List](#lab-4--circular-linked-list)
  - [Lab 8 — Binary Search Tree (Construction & Inorder Traversal)](#lab-8--binary-search-tree-construction--inorder-traversal)
  - [Lab 8 - II — Binary Search Tree (Search, Extrema, Traversals & Deletion)](#lab-8---ii--binary-search-tree-search-extrema-traversals--deletion)
- [Time & Space Complexity Reference](#-time--space-complexity-reference)
- [Getting Started (Build & Run)](#-getting-started-build--run)
- [Repository Hygiene](#-repository-hygiene)

---

## 🎓 Course & Author Info

| Field | Details |
| :--- | :--- |
| **Institution** | Air University, Islamabad — Department of Computer & Software Engineering |
| **Course** | Lab — Data Structures & Algorithms (Semester 2) |
| **Author** | **Anas Abbasi** (Reg. No: `2504626`) |
| **Collaborator (Lab 8)** | Hassaan Naveed Abbasi (Reg. No: `2504623`) |
| **Primary Language** | C++ (C++11+ features including `nullptr` and `static_cast`) |
| **Toolchain** | GCC / `g++` (MSYS2 MinGW-w64) |

---

## 🧠 Curriculum & Concepts Overview

| Lab | Core Topic | Key Data Structures & C++ Concepts |
| :--- | :--- | :--- |
| **Lab 1** | Dynamic Memory Allocation | Stack vs. Heap, Pointers, `new` / `delete`, `new[]` / `delete[]`, `nullptr`, `this` pointer, OOP Encapsulation |
| **Lab 2** | Singly Linked List | Self-referential `Node`, Head pointer, Insertion (front/end/position), Deletion (front/end/position/value), Traversal, Counting, Linear Search |
| **Lab 4** | Circular Linked List | Circular invariant (`tail->next == head`), `do-while` traversal, Cursor (`current`) rotation, Destructors (RAII cleanup), Priority-based scheduling |
| **Lab 8** | Binary Search Tree (Intro) | Binary Tree `Node` (`left`/`right`), BST ordering invariant, Recursive insertion, Recursive Inorder traversal (sorted output) |
| **Lab 8 - II** | Binary Search Tree (Operations) | Iterative insertion, Duplicate handling, `findMinimum` / `findMaximum`, Iterative search, Postorder & Inorder traversals, 3-case BST deletion (Inorder Successor) |

---

## 📂 Repository Structure

Each lab directory bundles its source code (`*.cpp`), editable report (`*.docx`), exported report (`*.pdf`), and any provided lab manual. Compiled executables (`*.exe`) are excluded from version control via `.gitignore`.

```text
dsa_lab_reports/
├── .gitignore
├── Cover Page.docx                  # Standardized Air University lab assessment cover template
├── README.md
│
├── Lab 1/                           # Dynamic Memory Allocation
│   ├── Lab 01 - manual.pdf
│   ├── Lab-report-1.docx
│   ├── Lab-report-1.pdf
│   ├── task1.cpp                    # Dynamic integer pointers & arithmetic
│   ├── task2.cpp                    # Dynamic 1D array: sum & average
│   ├── task3.cpp                    # Dynamic index-squares array
│   ├── task4.cpp                    # Dynamic Student class record
│   └── task5.cpp                    # Dynamic Employee class record & 10% bonus
│
├── Lab 2/                           # Singly Linked List
│   ├── lab-report-2.docx
│   ├── lab-report-2.pdf
│   ├── task1.cpp                    # Insertion (beginning, end, position)
│   ├── task2.cpp                    # Deletion (beginning, end, position, value)
│   ├── task3.cpp                    # List traversal
│   ├── task4.cpp                    # Node counting
│   └── task5.cpp                    # Student roll-number management system
│
├── Lab 4/                           # Circular Linked List
│   ├── lab-report-4.docx
│   ├── lab-report-4.pdf
│   ├── task1.cpp                    # Circular MarksList (head/tail ops & average)
│   ├── task2.cpp                    # Continuous Music Playlist CLI
│   └── task3.cpp                    # Circular Hospital Patient Service Queue
│
├── Lab 8/                           # Binary Search Tree (Part I)
│   ├── lab-report-8.docx
│   ├── lab-report-8.pdf
│   └── task1.cpp                    # Recursive BST insertion & Inorder traversal
│
└── Lab 8 - II/                      # Binary Search Tree (Part II)
    ├── lab-report-8.docx
    ├── lab-report-8.pdf
    ├── task1.cpp                    # Iterative BST insertion & Inorder traversal
    ├── task2.cpp                    # Min, Max, Search & Postorder traversal
    └── task3.cpp                    # 3-case BST deletion (Leaf, 1 Child, 2 Children)
```

---

## 🔬 Detailed Lab Breakdown

### Lab 1 — Dynamic Memory Allocation
- **Materials:** [Lab 01 - manual.pdf](Lab%201/Lab%2001%20-%20manual.pdf) · [Lab-report-1.pdf](Lab%201/Lab-report-1.pdf) · [Lab-report-1.docx](Lab%201/Lab-report-1.docx)
- **Concepts:** Heap memory management using `new`, `delete`, `new[]`, and `delete[]`; preventing dangling pointers by resetting released pointers to `nullptr` (C++11); pointer dereferencing; type-safe casting (`static_cast<float>`); and class encapsulation with parameterized constructors and `this`.

| File | Problem & Implementation Summary |
| :--- | :--- |
| [task1.cpp](Lab%201/task1.cpp) | Allocates two integers on the heap (`new int`), passes pointers to `sum`, `difference`, `product`, and `division` functions, and frees memory with `delete`. |
| [task2.cpp](Lab%201/task2.cpp) | Dynamically allocates an integer array of user-specified size (`new int[size]`), computes `sum` and `average`, releases via `delete[]`, and sets pointer to `nullptr`. |
| [task3.cpp](Lab%201/task3.cpp) | Allocates a dynamic array of size $n$, populates each element with $i^2$ ($0, 1, 4, 9, \dots$), prints the sequence, and frees the array cleanly. |
| [task4.cpp](Lab%201/task4.cpp) | Defines a `student` class (`name`, `age`, `marks`), reads heap-allocated input fields (`getline`/`cin`), instantiates `student*` via `new`, evaluates pass/fail ($\text{marks} \ge 50$), and releases all pointers. |
| [task5.cpp](Lab%201/task5.cpp) | Defines an `employee` class (`name`, `age`, `salary`), dynamically allocates inputs and an `employee*` instance, computes a 10% bonus and total salary, and cleans up all heap allocations. |

---

### Lab 2 — Singly Linked List
- **Materials:** [lab-report-2.pdf](Lab%202/lab-report-2.pdf) · [lab-report-2.docx](Lab%202/lab-report-2.docx)
- **Concepts:** Node-based dynamic structures (`Node` holding `data` and `Node* next`), `LinkedList` abstraction encapsulating `head`, linear traversal, node counting, boundary validation, and safe heap deallocation on node removal.

| File | Problem & Implementation Summary |
| :--- | :--- |
| [task1.cpp](Lab%202/task1.cpp) | **Insertion:** Implements `insertatbeginning`, `insert` (at tail), `insertatposition`, `count`, and `display` on a singly linked list. |
| [task2.cpp](Lab%202/task2.cpp) | **Deletion:** Implements `deletefrombeginning`, `deletefromend`, `deletefromposition`, and `deletevalue` with empty-list and out-of-bounds checks. |
| [task3.cpp](Lab%202/task3.cpp) | **Traversal:** Constructs a 5-node list via head insertion and implements `traverse()` to visit and print every node once. |
| [task4.cpp](Lab%202/task4.cpp) | **Node Counting:** Appends elements (`15, 25, 35, 45`), traverses the list, and computes total nodes via `count()`. |
| [task5.cpp](Lab%202/task5.cpp) | **Student Roll Number System:** Unified `LinkedList` supporting `insertatbeginning`, `insertatend`, `deletevalue`, `traverse`, `count`, and `search` on roll numbers (`101`–`120`). |

---

### Lab 4 — Circular Linked List
- **Materials:** [lab-report-4.pdf](Lab%204/lab-report-4.pdf) · [lab-report-4.docx](Lab%204/lab-report-4.docx)
- **Concepts:** Circular singly linked lists (`tail->next == head`), `do-while` loop termination conditions, tracking `head`, `tail`, and `current` cursor pointers, destructor-based memory cleanup (`~MarksList`, `~MusicPlaylist`, `~PatientQueue`), single-node deletion edge cases, and priority-aware circular queuing.

| File | Problem & Implementation Summary |
| :--- | :--- |
| [task1.cpp](Lab%204/task1.cpp) | **Circular Marks List (`MarksList`):** Implements `AddatHead`, `InsertatTail`, `RemovefromHead`, `RemovefromTail`, `Display`, and `~MarksList`; stores 5 student marks (`85, 90, 76, 88, 95`) and computes their average ($86.8$). |
| [task2.cpp](Lab%204/task2.cpp) | **Continuous Music Player (`MusicPlaylist`):** Interactive menu-driven playlist maintaining `head`, `tail`, and `current` pointers with `AddSong`, `PlayNext` (looping back to `head`), `Display`, and `RemoveCurrentSong`. |
| [task3.cpp](Lab%204/task3.cpp) | **Circular Patient Service Queue (`PatientQueue`):** Hospital rotation system storing `id`, `priority` (`1` = Ordinary, `2` = Emergency), and `duration`. Supports `RegisterPatient` (duplicate-ID & input validation; emergency patients inserted right after `current`, ordinary at `tail`), `ServeNext`, `RemovePatient`, `SearchPatient`, `Display`, and `CountAndDuration`. |

---

### Lab 8 — Binary Search Tree (Construction & Inorder Traversal)
- **Materials:** [lab-report-8.pdf](Lab%208/lab-report-8.pdf) · [lab-report-8.docx](Lab%208/lab-report-8.docx)
- **Concepts:** Tree `Node` structure (`data`, `left`, `right`), BST ordering property ($\text{left} < \text{parent} < \text{right}$), recursive insertion, and recursive **Inorder Traversal** (`Left -> Root -> Right`) to yield sorted output.

| File | Problem & Implementation Summary |
| :--- | :--- |
| [task1.cpp](Lab%208/task1.cpp) | Implements a recursive `BST` class, inserts `{38, 14, 52, 11, 13, 40, 84, 29, 39, 71, 95, 55, 47}`, and prints the sorted sequence via `inorderTraversal()`. |

---

### Lab 8 - II — Binary Search Tree (Search, Extrema, Traversals & Deletion)
- **Materials:** [lab-report-8.pdf](Lab%208%20-%20II/lab-report-8.pdf) · [lab-report-8.docx](Lab%208%20-%20II/lab-report-8.docx)
- **Concepts:** Iterative BST insertion with duplicate rejection, batch insertion (`insertSeries`), tree extrema (`findMinimum` along the leftmost spine, `findMaximum` along the rightmost spine), iterative key lookup, **Postorder Traversal** (`Left -> Right -> Root`), **Inorder Traversal**, and recursive **BST Deletion** covering all three structural cases while maintaining the BST property.

| File | Problem & Implementation Summary |
| :--- | :--- |
| [task1.cpp](Lab%208%20-%20II/task1.cpp) | Iterative `BinarySearchTree::insert` and `insertSeries` on `{38, 14, 52, 11, 13, 40, 84, 29, 39, 71, 95, 55, 47}` followed by `displayInorder()`. |
| [task2.cpp](Lab%208%20-%20II/task2.cpp) | Builds a BST from `{21, 17, 12, 7, 5, 40, 84, 29, 38, 11, 91, 47, 71, 55}` and implements `findMinimum()`, `findMaximum()`, `search(38)`, and `displayPostorder()`. |
| [task3.cpp](Lab%208%20-%20II/task3.cpp) | Builds a BST from `{13, 7, 3, 8, 15, 14, 19, 18}` and demonstrates all three `deleteNode` cases: **leaf node** (`8`), **one-child node** (`18`), and **two-children node** (`13` via inorder successor `findMin(node->right)`), verified with `displayInorder()`. |

---

## ⏱️ Time & Space Complexity Reference

Complexity of the core operations as implemented in this repository ($n$ = number of nodes, $h$ = tree height where $h = O(\log n)$ balanced and $h = O(n)$ skewed):

| Data Structure | Operation | Time Complexity | Extra Space |
| :--- | :--- | :--- | :--- |
| **Singly Linked List** | Insert at beginning / Delete first | $O(1)$ | $O(1)$ |
| **Singly Linked List** | Insert at end / Delete last / Search / Count | $O(n)$ | $O(1)$ |
| **Circular Linked List** | Append at tail (with `tail` pointer) / Advance `current` | $O(1)$ | $O(1)$ |
| **Circular Linked List** | Insert emergency after `current` (with `current`/`tail`) | $O(1)$ | $O(1)$ |
| **Circular Linked List** | Search / Remove by ID / Display / Count | $O(n)$ | $O(1)$ |
| **Binary Search Tree** | Insert / Search / Min / Max (iterative) | $O(h)$ | $O(1)$ |
| **Binary Search Tree** | Insert / Delete (recursive) | $O(h)$ | $O(h)$ call stack |
| **Binary Search Tree** | Inorder / Postorder Traversal | $O(n)$ | $O(h)$ call stack |

---

## ⚙️ Getting Started (Build & Run)

### Prerequisites
- A C++11 (or newer) compiler such as `g++` (GCC / MSYS2 MinGW-w64).

### Compile & Execute Any Task

```bash
# Clone the repository
git clone https://github.com/AnasAbbasii/dsa_lab_reports.git
cd dsa_lab_reports

# Example: Compile and run Lab 8 - II Task 3 (BST Deletion)
g++ -std=c++17 -Wall -Wextra "Lab 8 - II/task3.cpp" -o task3
./task3        # Linux / macOS / Git Bash
.\task3.exe    # Windows PowerShell / CMD
```

---

## 🧹 Repository Hygiene

- `.gitignore` excludes compiled `*.exe` binaries so only source files, manuals, and reports are tracked.
- **Note on Lab Numbering:** Folders are numbered directly after the course's assigned laboratory schedule (`Lab 1`, `Lab 2`, `Lab 4`, `Lab 8`, and `Lab 8 - II`).
