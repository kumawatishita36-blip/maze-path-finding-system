
# Maze Path Finding System

## Project Overview
Maze Path Finding System is a Data Structures and
Algorithms (DSA) project developed using C++.

It finds a path from the starting point to the
destination while avoiding obstacles.

The project implements Graph, BFS, DFS, Queue,
Stack and Visited Array concepts.

## Objectives
- Understand graph traversal algorithms.
- Implement BFS using Queue.
- Implement DFS using Stack.
- Find a path through a maze.
- Understand shortest path searching.

## Technologies Used
- Programming Language: C++
- Compiler: GCC / G++
- Data Structures: Graph, Queue, Stack, Vector

## Algorithms Used

### 1. Breadth First Search (BFS)
BFS explores neighbouring cells level by level.
It uses a Queue and finds the shortest path in
an unweighted maze.

### 2. Depth First Search (DFS)
DFS explores one direction as far as possible
before backtracking.
It uses a Stack and finds a valid path.

## Maze Representation
- S = Starting Point
- E = Ending Point
- # = Wall
- . = Empty Cell
- * = Final Path

## Project Structure

Maze_Path_Finding_System/
│
├── main.cpp
└── README.md

## How to Run

### Step 1: Compile the program

g++ -std=c++17 main.cpp -o maze

### Step 2: Run the program

./maze

## Menu Options

1. Find Path using BFS
2. Find Path using DFS
3. Exit

## Time and Space Complexity

For V vertices and E edges:

BFS:
Time Complexity: O(V + E)
Space Complexity: O(V)

DFS:
Time Complexity: O(V + E)
Space Complexity: O(V)

## Conclusion
This project demonstrates how graph traversal
algorithms BFS and DFS can solve maze path-finding
problems.

It provides practical understanding of Queue,
Stack, Graph and shortest path algorithms.
