# HashMap and Graphs — C++ DSA Programs

Two independent folders, matching the standalone `.cpp` style of the existing repository.

## HashMap
- Array + Linear Probing
- Array + Quadratic Probing
- Array of Linked Lists (Separate Chaining)
- STL `unordered_map`
- Frequency counting with array and unordered_map

## Graphs
- Adjacency Matrix (2D array)
- Adjacency List (vector and linked list)
- BFS using STL queue and manual array queue
- DFS using recursion, STL stack and manual array stack
- BFS for disconnected components

## Compile and run
Compile any file independently:

```bash
g++ -std=c++17 path/to/filename.cpp -o program
./program
```

From the repository root in PowerShell, compile and run the linear-probing example:

```powershell
g++ -std=c++17 "DSA_HashMap_Graphs\HashMap\01_HashMap_Array_LinearProbing.cpp" -o "DSA_HashMap_Graphs\HashMap\01_HashMap_Array_LinearProbing.exe"
if ($LASTEXITCODE -eq 0) { & ".\DSA_HashMap_Graphs\HashMap\01_HashMap_Array_LinearProbing.exe" }
```

Each `.cpp` file has its own `main()`. Compile one file at a time.

## Notes
- Graph examples use vertices numbered from `0` to `V-1`.
- The basic graph examples are undirected; comments show where to remove the reverse edge for directed graphs.
- Hash table array examples use `-1` as the empty marker and are intended for non-negative keys.
- The linear/quadratic probing examples intentionally focus on insertion and searching; deletion requires tombstone/deleted markers.
