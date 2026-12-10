# Competitive Programming

My solutions to competitive programming problems, written in C++. There are more than 350 solutions from contests and problem sets, covering October 2025 to today. I use this repo to train for the Mexican Informatics Olympiad (OMI) and for programming contests.

## What's inside

| Folder | Source | Solutions |
| --- | --- | --- |
| [`Codeforces/`](Codeforces) | Problem-set practice by month (`0925`, `0926`), rated 800 and 900 problems, Div. 1+2, Div. 2, Div. 3 and Div. 4 rounds, and an Educational Round | ~165 |
| [`USACO/`](USACO) | Bronze and Silver, grouped by topic (following the USACO Guide) | ~55 |
| [`cses/`](cses) | [CSES Problem Set](https://cses.fi/problemset/): introductory problems, sorting and searching, dynamic programming, graph algorithms, range queries | ~50 |
| [`OmegaUp/`](OmegaUp) | Oaxaca Informatics Olympiad (OOI) and OMI training problems, plus Coding Cup Sinaloa 2025 and 2026 | ~45 |
| [`JetBrainsCodingYouthClub/`](JetBrainsCodingYouthClub) | JetBrains Coding Youth Club problem sets: greedy, and prefix sums with difference arrays | 23 |
| [`anei-2026/`](anei-2026) | ANEI 2026 contest | 5 |
| [`atCoder/`](atCoder) | AtCoder Beginner Contest | 3 |
| [`edu/`](edu), [`isaac-challenge/`](isaac-challenge) | DP and number theory exercises, and challenge problems | ~10 |

## Topics practiced

- **Complete search:** brute force, recursion, generating permutations and subsets
- **Greedy** algorithms and sorting
- **Binary search**, including binary search on the answer (*Factory Machines*, *Array Division*, *Angry Cows*)
- **Two pointers** and sliding windows (*Apartments*, *Playlist*, *Diamond Collector*)
- **Prefix sums and difference arrays** in 1D and 2D (range additions, range XOR, rectangle sums), and subarray sums modulo k (*Forest Queries*, *Subarray Divisibility*, *Subsequences Summing to Seven*)
- **Dynamic programming** (*Coin Combinations I & II*, *Minimizing Coins*, *Dice Combinations*, *Frog 1*)
- **Graphs:** BFS and DFS on grids and graphs (*Counting Rooms*, *Message Route*), connected components with DSU (*Road Construction*)
- **Range queries:** segment trees (*Dynamic Range Minimum Queries*)
- **Number theory:** sieve of Eratosthenes, modular arithmetic, congruences
- **Data structures:** stacks, queues, `set` and `multiset`, monotonic stacks (*Nearest Smaller Values*)

## Running a solution

Every file is a standalone program that reads from standard input.

```bash
g++ -std=c++17 -O2 -o sol cses/sorting-and-searching/apartments.cpp
./sol < input.txt
```

USACO problems from older contests read from and write to files (`problem.in` / `problem.out`), as the original judge required.
