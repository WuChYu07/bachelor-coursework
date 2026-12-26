# Bachelor — Undergraduate C++ Coursework

A collection of algorithms and systems programming exercises from
undergraduate coursework (originally 6 separate repos, consolidated here
since each is a small, single-purpose exercise).

| Folder | What it is |
|---|---|
| [`SIC-XE-Assembler/`](./SIC-XE-Assembler) | Two-pass assembler for the SIC/XE instruction set — parses source, resolves symbols and addressing modes (NIXBPE flags) across pass 1/2, emits object code. |
| [`OurScheme_interpreter/`](./OurScheme_interpreter) | A Scheme interpreter: tokenizer, S-expression parser, and evaluator supporting core special forms and primitives. |
| [`CPU-Scheduling/`](./CPU-Scheduling) | CPU scheduling algorithm simulations — FCFS, Round Robin (RR), SJF, SRTF, HRRN, and Preemptive Priority + Round Robin (PPRR). |
| [`DFSandDIJKSTRA/`](./DFSandDIJKSTRA) | Graph traversal and shortest-path: DFS and Dijkstra's algorithm. |
| [`Sort/`](./Sort) | Classic sorting algorithms implemented from scratch: bubble, insertion, merge, quick, selection, shell sort. |
| [`Timing-Comparison/`](./Timing-Comparison) | Sorts the same data with one process, one child process, *k* processes and *k* threads, and compares the elapsed time. |

Each folder is self-contained: single `.cpp` file(s), no external
dependencies, compile with `g++ -std=c++17 <file>.cpp`.
`Timing-Comparison` uses `fork`, `pipe` and pthreads, so it needs Linux or
macOS (add `-pthread`).

The programs are interactive: they ask for an input file name (without
`.txt`) and write their result to a new text file or to the screen.
