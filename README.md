# Red Black Tree Implementation in C

## Overview

This project implements a **Red Black Tree** using the C programming language. A Red Black Tree is a self-balancing Binary Search Tree (BST) that maintains balanced height through node coloring and rotations.

The implementation supports insertion, deletion, searching, finding minimum and maximum elements, and displaying tree nodes with their colors.

## Features

- Insert nodes into the Red Black Tree.
- Search for a particular node.
- Find the minimum element.
- Find the maximum element.
- Delete a specific node.
- Delete the minimum element.
- Delete the maximum element.
- Display tree elements along with their colors.
- Automatic balancing after insertion and deletion.
- Modular programming using multiple C source files.
- Dynamic memory allocation for tree nodes.

## Technologies Used

- C Programming
- Data Structures
- Binary Search Tree
- Red Black Tree
- Pointers and Dynamic Memory Allocation
- Structures and Enumerations
- Makefile
- GCC Compiler
- Linux

## Project Structure

```text
Red_Black_Tree/
│
├── main.c       # Menu-driven main program
├── rbt.h        # Header file and function declarations
├── utility.c    # Node creation and memory management
├── insert.c     # Insertion and balancing operations
├── delete.c     # Deletion and balancing operations
├── search.c     # Searching for a node
├── min_max.c    # Minimum and maximum operations
├── display.c    # Display tree elements and colors
└── Makefile     # Compilation and build instructions
```

## Red Black Tree Properties

A Red Black Tree follows these five properties:

1. Every node is either RED or BLACK.
2. The root node is always BLACK.
3. All NIL leaf nodes are BLACK.
4. A RED node cannot have a RED parent or RED child.
5. Every path from a node to its descendant NIL leaves contains the same number of BLACK nodes.

These properties ensure that the tree remains approximately balanced.

## Compilation and Execution

### 1. Clone the repository

```bash
git clone <repository-url>
```

### 2. Navigate to the project directory

```bash
cd Red_Black_Tree
```

### 3. Compile the project

```bash
make
```

### 4. Run the executable

```bash
./rbt
```

### 5. Clean generated files

```bash
make clean
```

## Menu Operations

The program provides the following menu-driven operations:

| Option | Operation |
|---|---|
| 1 | Insert node |
| 2 | Search node |
| 3 | Find minimum |
| 4 | Find maximum |
| 5 | Delete specific node |
| 6 | Delete minimum node |
| 7 | Delete maximum node |
| 8 | Display tree |
| 9 | Exit |

## Sample Output

```text
========== RED BLACK TREE ==========

1. Insert node
2. Search node
3. Find minimum
4. Find maximum
5. Delete specific node
6. Delete minimum node
7. Delete maximum node
8. Display tree
9. Exit

Enter your choice: 1
Enter the data to insert: 20

Node inserted successfully

Tree after insertion:
(20)--(BLACK->1)
```

*The displayed colors and values depend on the insertion and deletion sequence.*

## Time Complexity

| Operation | Average / Worst-case |
|---|---|
| Insertion | O(log n) |
| Deletion | O(log n) |
| Searching | O(log n) |
| Find Minimum | O(log n) |
| Find Maximum | O(log n) |
| Display | O(n) |

## Key Learnings

Through this project, I gained practical experience in:

- Understanding self-balancing binary search trees.
- Implementing left and right rotations.
- Applying insertion and deletion balancing algorithms.
- Managing dynamic memory using pointers.
- Organizing a C project into multiple source and header files.
- Using Makefile for modular compilation.
- Understanding time complexity of tree operations.

## Author

**Shivaraj Yechhi**

Electronics and Communication Engineering

GitHub: [shivaraj9688](https://github.com/shivaraj9688)

---

If you find this project useful, feel free to explore the implementation and learn more about Red Black Trees.
