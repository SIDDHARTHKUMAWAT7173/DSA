# My DSA Journey

A structured, long-term repository documenting my Data Structures and Algorithms (DSA) learning journey in **C++17**, primarily following **Striver's A2Z DSA Course**, alongside problem-solving practice on **LeetCode** and **GeeksforGeeks**.

> **Note:** This repository is actively maintained and continuously updated as I learn new concepts, implement core algorithms, and solve problems.

---

## Objective

- Build strong problem-solving and algorithmic thinking skills for coding interviews and placements.
- Maintain clean, readable, well-documented C++17 implementations of fundamental and advanced algorithms.
- Track topic-wise progress and keep structured revision notes for quick interview prep.

---

## Tech Stack

- **Language:** C++ (C++17)
- **Standard Library:** C++ Standard Template Library (STL)

---

## Learning Resources

- [Striver's A2Z DSA Course](https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/)
- [LeetCode](https://leetcode.com/)
- [GeeksforGeeks](https://www.geeksforgeeks.org/)

---

## Progress Overview

- **Total Problems Solved:** `0`
- **Topics Completed:** `0 / 19`

### Topic-Wise Progress Tracker

- [ ] [`00_Cpp_STL`](./00_Cpp_STL) — C++ STL (Basics, Vectors, Strings, Maps & Sets, Stacks & Queues, Priority Queue)
- [ ] [`01_Basics`](./01_Basics) — Basic Maths, Number Theory, Basic Recursion
- [ ] [`02_Sorting`](./02_Sorting) — Sorting Algorithms & Problems
- [ ] [`03_Arrays`](./03_Arrays) — Easy, Medium & Hard Problems
- [ ] [`04_Binary_Search`](./04_Binary_Search) — 1D, 2D & Search Space
- [ ] [`05_Strings`](./05_Strings) — String Algorithms & Problems
- [ ] [`06_Linked_List`](./06_Linked_List) — Singly Linked List, Doubly Linked List & Problems
- [ ] [`07_Recursion_Backtracking`](./07_Recursion_Backtracking) — Recursion, Subsequences & Backtracking
- [ ] [`08_Bit_Manipulation`](./08_Bit_Manipulation) — Bitwise Operations & Problems
- [ ] [`09_Stack_Queue`](./09_Stack_Queue) — Stack, Queue, Monotonic Stack & Problems
- [ ] [`10_Sliding_Window_Two_Pointer`](./10_Sliding_Window_Two_Pointer) — Sliding Window & Two Pointer Techniques
- [ ] [`11_Heaps`](./11_Heaps) — Heaps & Priority Queue Problems
- [ ] [`12_Greedy`](./12_Greedy) — Greedy Algorithms
- [ ] [`13_Binary_Trees`](./13_Binary_Trees) — Traversals, Binary Tree Problems & Binary Search Trees
- [ ] [`14_Graphs`](./14_Graphs) — BFS/DFS, Shortest Path, Minimum Spanning Tree & Problems
- [ ] [`15_Dynamic_Programming`](./15_Dynamic_Programming) — 1D DP, 2D DP, Subsequences & Advanced DP
- [ ] [`16_Tries`](./16_Tries) — Trie Implementations & Problems
- [ ] [`17_Advanced_Algorithms`](./17_Advanced_Algorithms) — Segment Tree, Fenwick Tree & Disjoint Set Union
- [ ] [`18_Revision`](./18_Revision) — Important Algorithms, Frequently Asked Questions & Mistakes To Avoid

---

## Repository Structure

```text
DSA/
├── README.md
├── .gitignore
├── PROBLEM_TEMPLATE.cpp
├── 00_Cpp_STL/
├── 01_Basics/
├── 02_Sorting/
├── 03_Arrays/
├── 04_Binary_Search/
├── 05_Strings/
├── 06_Linked_List/
├── 07_Recursion_Backtracking/
├── 08_Bit_Manipulation/
├── 09_Stack_Queue/
├── 10_Sliding_Window_Two_Pointer/
├── 11_Heaps/
├── 12_Greedy/
├── 13_Binary_Trees/
├── 14_Graphs/
├── 15_Dynamic_Programming/
├── 16_Tries/
├── 17_Advanced_Algorithms/
└── 18_Revision/
```

---

## Code Documentation Standards

### Algorithm Implementations

Every algorithm file should use clean **C++17** syntax, explain non-obvious logic rather than obvious statements, and follow this structure:

```cpp
/*
 * Algorithm        : <Algorithm Name>
 * Explanation      : <Short explanation of the approach>
 * Time Complexity  : O(...)
 * Space Complexity : O(...)
 */

#include <iostream>
#include <vector>

// Clean C++17 implementation
```

### Problem Solutions

Copy [`PROBLEM_TEMPLATE.cpp`](./PROBLEM_TEMPLATE.cpp) into the appropriate topic subfolder when adding a new solution. The template includes placeholders for:

- Problem Name
- Platform (`Striver` / `LeetCode` / `GFG`)
- Problem Link
- Difficulty
- Approach
- Time Complexity
- Space Complexity
- C++17 Solution

### Compiling Locally

```bash
g++ -std=c++17 -Wall -Wextra path/to/file.cpp -o solution
```
