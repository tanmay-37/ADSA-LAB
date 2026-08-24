# ADSA-LAB
# Advanced Data Structures and Algorithms Lab

## Set-1

### 1. Infix to Postfix Conversion

Implement a function to convert an infix arithmetic expression involving the operators `+`, `-`, `/`, `*`, `(`, `)` and single digit constant integer operands to postfix expression.

Assume usual precedence of operators in the order of `/`, `*`, `+` and `-`.

Parentheses `()` are used to override the precedence of operators.

### 2. Arithmetic Expression Evaluation

Implement a function to read an arithmetic expression (as given in the previous problem) from the command line (`C:\>` in Windows and `$` in Linux) and display the computed value of the expression.

For example, at Linux command prompt:

```text
$ (23 – 8) *3+ 28/4
52
$
```

---
## Set-2

### 3. Sorting Algorithms

Implement the following sorting algorithms:

1. Insertion Sort
2. Bubble Sort
3. Selection Sort
4. Shell Sort
5. Quick Sort
6. Merge Sort
7. Heap Sort
8. Radix Sort
9. Counting Sort
10. Bucket Sort
11. Radix Exchange Sort
12. Address Calculation Sort

### 4. Non-Recursive Merge Sort Using Stack

Implement merge sort without using recursion.

You may use a stack data structure in order to keep track of dividing and conquering the task.

This should be a **top-down approach** of solving the problem.

### 5. Non-Recursive Merge Sort Without Stack

Implement merge sort without using recursion and without using any stack.

You need to use only two nested loops to complete the task.

You do not need any stack.

You do not need dividing and conquering the task.

This should be a **bottom-up approach** of solving the problem.
---
## Set-3

### 6. Circular Queue

Implement a circular queue using:

- (a) An array
- (b) A linked list

### 7. Queue Using Two Stacks

Implement a queue using two stacks by:

- Method-1: Making Push operation costly in terms of time
- Method-2: Making Pop operation costly

### 8. Stack Using Two Queues

Implement a stack using two queues by:

- Method 1: Making EnQueue operation costly
- Method 2: Making DeQueue operation costly in terms of time

---

## Set-4

### 9. Non-Recursive Preorder Traversal

Implement the preorder traversal algorithm for binary trees without using recursion.

### 10. AVL, Red-Black, B and B+ Trees

Implement the following functions:

- `createTree()`
- `deleteTree()`
- `insertItem()`
- `deleteItem()`
- `searchItem()`

for:

- AVL trees
- Red-Black trees
- B Trees
- B+ Trees

AVL trees are height-balanced binary search trees.

---

## Set-5

### 11. Dijkstra's Algorithm

Implement Dijkstra’s algorithm for the shortest path problem.

### 12. Prim's Algorithm

Implement Prim’s algorithm for the minimum spanning tree problem.

### 13. Kruskal's Algorithm

Implement Kruskal’s algorithm for the minimum spanning tree problem.

### 14. DFS Algorithms for Graphs

Implement DFS algorithms for graphs.

Your function should be able to identify:

- Tree edges
- Back edges
- Forward edges
- Cross edges

### 15. Largest and Smallest Cycles

Write a function to identify the largest and smallest cycles in a given:

- Directed graph
- Undirected graph
---
## Set-6

### 16. Bellman-Ford Algorithm

Implement Bellman Ford algorithm for the shortest path problem.

### 17. Floyd-Warshall Algorithm

Implement dynamic programming algorithm of Floyd–Warshall algorithm for the shortest path problem.

### 18. 0/1 Knapsack Using Dynamic Programming

Implement the 0/1 knapsack problem using the dynamic programming.

### 19. 0/1 Knapsack Using Backtracking

Implement the 0/1 knapsack problem using the backtracking method.

### 20. N-Queens Problem

Implement the n-queens problem using the backtracking method.

### 21. 15-Puzzle Problem

Implement the 15-puzzle problem using the branch and bound method.

---

## Set-7

### 22. Coin Changing Problem

Implement the coin changing problem using the greedy method.

### 23. Job Sequencing with Deadline

Write a function to implement the job sequencing with deadline problem in which each job has integer deadline and unit processing time.

### 24. Graph Coloring

Implement the graph coloring problem using the backtracking method.

### 25. Strongly Connected Components, Biconnected Components, Articulation Points and Bridges

Write functions to identify:

- All the strongly connected components
- Biconnected components
- Articulation points
- Bridges

in a given directed graph.

### 26. Topological Sort

Write a function to perform topological sort on a given directed graph.

### 27. Travelling Salesperson Problem

Write a function to implement the travelling sales person problem.

Prepare the table of running time for graphs containing:

- 10 nodes
- 20 nodes
- 40 nodes
- 60 nodes
- 100 nodes

Draw a graph of:

**Problem Size versus Execution Time**

---

## Set-8

### 28. Clique Detection

Write a program for determining whether a graph with `n` vertices and `e` edges contains a clique of size `m`, where `m ≤ n`.

Check for what values of `n`, `e`, and `m` your program gives output in reasonable time.

### 29. Hamiltonian Cycle

Write a program for determining whether there exists a Hamiltonian cycle in a graph with `n` vertices and `e` edges.

### 30. Bipartite Graph

Write a program for determining whether a graph with `n` vertices and `e` edges is a bipartite graph.

---

## Set-9

### 31. Rabin-Karp String Matching

Implement Rabin Karp string matching Algorithm.

### 32. Knuth-Morris-Pratt String Matching

Implement Knuth-Morris-Pratt string matching Algorithm.

### 33. Boyer-Moore String Matching

Implement Boyer-Moore string matching Algorithm.

### 34. Convex Hull

Implement Graham scan algorithm or Jarvis March algorithm to find a convex hull of a set of `N` points whose coordinates are given as:

```text
(x1, y1), (x2, y2), …, (xn, yn)
```
---
## Set-10

### 35. Project: Java Based JEES

Develop a Java based software JEES using GUI interface to process the result of JEE main.

Student details should be taken as input when student registers themselves for the examination.

JEES assigns them a six character unique Roll number in sequence that also reflects their category.

Students belong to:

- Gen
- Resrv

Roll number serves the purpose of the primary key of a student's record to identify student uniquely.

Marks are filled by the office staff.

Student can view their result themselves.

Merit serial is made based on total score.

If total marks are equal, higher rank is decided based on:

1. Math marks score
2. Physics marks score, if the total and Math marks of two students are also the same

### 36. Web-Based JEES

Repeat the above project for a web-based design using any appropriate web design framework.
