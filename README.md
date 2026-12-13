# BFS and DFS Graph Traversal Algorithms

## Overview
This repository contains the implementation of two fundamental graph traversal algorithms: Breadth-First Search (BFS) and Depth-First Search (DFS), using C++.

The project demonstrates how graphs can be traversed systematically using different data structures and techniques.

## Algorithms Implemented

### 1. Breadth-First Search (BFS)
BFS is a graph traversal algorithm that explores vertices level by level, starting from a selected vertex.

- Uses a Queue (FIFO – First In, First Out).
- Visits all adjacent vertices before moving to the next level.
- Useful for finding the shortest path in an unweighted graph.

### 2. Depth-First Search (DFS)
DFS is a graph traversal algorithm that explores as far as possible along one branch before backtracking.

- Uses a Stack (LIFO – Last In, First Out) or recursion.
- Explores one path deeply before visiting other branches.
- Useful for graph exploration and cycle detection.

## Technologies Used
- Programming Language: C++
- Code Editor: Visual Studio Code
- Version Control: Git and GitHub

## Project Structure

```text
BFS-and-DFS/
│
├── BFS_Algorithm.txt
├── DFS_Algorithm.txt
├── BFS.cpp
├── DFS.cpp
└── README.md
```

## Time Complexity

| Algorithm | Time Complexity |
|---|---|
| BFS | O(V + E) |
| DFS | O(V + E) |

Where:
- V represents the number of vertices.
- E represents the number of edges.

## How to Run the Programs

1. Clone or download this repository.
2. Open the project folder in Visual Studio Code.
3. Open the terminal.
4. Compile the BFS program:

```bash
g++ BFS.cpp -o BFS
```

5. Run:

```bash
./BFS
```

6. Compile the DFS program:

```bash
g++ DFS.cpp -o DFS
```

7. Run:

```bash
./DFS
```

## Learning Objectives
- Understand graph representation.
- Learn how BFS and DFS work.
- Understand the use of queues and stacks in graph traversal.
- Implement graph traversal algorithms using C++.

## Author
Morgan Kiprotich

## License
This project is intended for educational and learning purposes.