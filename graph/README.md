# Graph Data Structure Programs in C

This folder contains C programs covering graph representation, traversal, connectivity, cycle detection, shortest paths, and minimum spanning trees.

## Programs

1. `graph-representation.c` - Display a graph using an adjacency matrix.
2. `adjacency-matrix.c` - Build and display an adjacency matrix from edges.
3. `adjacency-list.c` - Build and display an adjacency list.
4. `graph-creation.c` - Create a graph by entering its vertices and edges.
5. `bfs-traversal.c` - Breadth First Search using a queue.
6. `dfs-traversal.c` - Depth First Search using a stack.
7. `recursive-dfs.c` - Recursive Depth First Search.
8. `iterative-dfs.c` - Iterative Depth First Search using a stack.
9. `connected-components.c` - Count connected components in an undirected graph.
10. `cycle-detection.c` - Detect a cycle in an undirected graph.
11. `dijkstra-algorithm.c` - Single-source shortest paths for non-negative weighted graphs.
12. `prims-algorithm.c` - Minimum spanning tree using Prim's algorithm.
13. `kruskals-algorithm.c` - Minimum spanning tree using Kruskal's algorithm.

## Compile and run

Use GCC from the terminal:

```bash
gcc bfs-traversal.c -o bfs-traversal
./bfs-traversal
```

On Windows PowerShell:

```powershell
gcc bfs-traversal.c -o bfs-traversal.exe
.\bfs-traversal.exe
```

Replace the filenames with the program you want to compile.

## Notes

- Vertices are numbered from `0` to `n - 1`.
- Unless specified otherwise, the traversal and connectivity programs use undirected graphs.
- The Dijkstra and Prim programs use weighted adjacency matrices; enter `0` where no edge exists.
- Dijkstra's algorithm requires non-negative edge weights.
- The MST programs require a connected, undirected, weighted graph.
