# Codeforces Competition Solutions

Solutions written in C++. All solutions use fast I/O (`ios_base::sync_with_stdio(false)` + `cin.tie(NULL)`).

---

## Problems

### 1. Aniruddha's Marriage (`aniruddha_marriage.cpp`)
- **Topic:** Trees, Segment Tree, Lazy Propagation, Greedy
- Given a rooted tree of `n` nodes with costs and `k` taxi rides, minimize total travel cost.
- DFS flattens the tree; segment tree greedily picks the most beneficial taxi ride each round.

### 2. Array Operations (`array_operations.cpp`)
- **Topic:** Arrays, Greedy
- Given two permutations `a` and `b` of 1..n, find the minimum moves to make `b` a subsequence of `a`.
- Answer is `n - longest contiguous subarray in b with strictly increasing positions in a`.

### 3. Construct Permutation (`construct_permutation.cpp`)
- **Topic:** Math, Permutations
- Construct a permutation where `sum of |p[i] - i|` is odd. Impossible for even `n`.
- For odd `n`, the identity permutation always works.

### 4. Game (`game.cpp`)
- **Topic:** Game Theory, Interactive, Bit Manipulation
- Interactive problem where a number is split into 3 parts each turn.
- Win/loss determined by trailing zero count parity; optimal play picks the winning sub-number.

### 5. Good String (`good_string.cpp`)
- **Topic:** Strings, Greedy
- Given a string and `k` swap operations, check if it can be made alternating.
- Minimum swaps = sum of `streak_length / 2` over all runs of identical characters.

### 6. LCM/HCF (`lcm_hcf.cpp`)
- **Topic:** Number Theory, Factorization
- Find smallest `x > n` where `x = A * B²` and `A` is square-free.
- Factorize `n` to extract largest square factor `B`, then compute `A * (B+1)²`.
