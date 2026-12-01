# comprog-2110104-solution

My C++ solutions to homework problems from Computer Programming (2110104), Chulalongkorn University. There are 15 problems, grouped into three folders. Each file is a single program that reads from standard input and prints to standard output.

## Data_Structures_STL

| File | Problem | What I used |
| :--- | :--- | :--- |
| `Drone_Frequency_Jammer.cpp` | Process `SUPPLY` and `INTERCEPT` commands. For each intercept, find the closest frequency within a tolerance and remove it. | `multiset`, `lower_bound`, `prev` |
| `bidder.cpp` | Auction: find the winner of each item, count invalid bids, then rank bidders by total winnings. | `map`, `tuple`, `sort` |
| `deptselect.cpp` | Assign students to departments by score, trying their 4 choices in order until one has seats left. | `struct` with `operator<`, `map` |
| `shaabu.cpp` | Restaurant queue with small and large tables. Customers wait (max 3 per queue) or walk away. | `deque` |
| `scholarship.cpp` | Split applicants into Qualified, Waiting List and Unqualified, each sorted by its own rules. | `struct`, custom compare functions |
| `word_freq.cpp` | Count words in text (case-insensitive, length 2+) and print the top N. | `map`, `tuple` comparison |
| `company_department.cpp` | Move employees between departments and merge departments. | `map<string, set<string>>` |

## Graph_and_Recursion

| File | Problem | What I used |
| :--- | :--- | :--- |
| `island.cpp` | Count islands of `1`s in a grid and find the largest one. | DFS with an explicit stack |
| `bts.cpp` | List all stations reachable within 2 stops of a given station. | `map`, `set`, `stringstream` |
| `Tiling_Puzzle.cpp` | Check if an N×N sliding puzzle is solvable. | Inversion count and blank-row parity |
| `GhostLeg.cpp` | Ghost leg (Amidakuji): trace each player to a prize, then answer rank and name queries. | Simulation, `tuple`, `sort` |
| `recursive1.cpp` | Count paths from top-left to bottom-right in a grid with blocked cells, moving only right or down. | Dynamic programming |

## Math_and_Stats

| File | Problem | What I used |
| :--- | :--- | :--- |
| `simple_linear_regression.cpp` | Find slope `m` and intercept `b` of the least-squares line and print them, or print `y = mx + b`. | Least-squares formulas |
| `number_of_digits.cpp` | Count how many digits are written when listing every number from M to N (up to 10^18). | Count by number length, `count(N) - count(M-1)` |
| `decimal_2_fraction.cpp` | Convert a repeating decimal to a fraction in lowest terms. | `gcd` |

## สิ่งที่ปรับปรุงหลังส่งงาน

หลังส่งงานไปแล้ว ผมกลับมาอ่านโค้ดอีกรอบและแก้ 4 จุดนี้ โดยผลลัพธ์ยังเหมือนเดิม

- **GhostLeg** เดิมส่ง `vector` เข้าฟังก์ชันแบบ by value ทำให้ copy ทุกครั้งที่เรียก ตอนนี้เปลี่ยนเป็น `const&`
- **simple_linear_regression** เดิมใช้ `float` และเก็บ `m` เป็นตัวแปร global ตอนนี้ใช้ `double` และส่ง `m` เป็น parameter แทน บาง input ที่ `float` ปัดเศษผิดในหลักที่ 3 ตอนนี้ได้ค่าที่ถูกต้องแล้ว
- **recursive1** เดิมใช้ recursion ลองทุกเส้นทาง ใช้เวลา O(2^2N) ตอนนี้ใช้ DP นับจำนวนทางที่มาถึงแต่ละช่อง เหลือ O(N²) (grid 16×16 จากเดิมประมาณ 2 วินาที เหลือไม่ถึง 1 มิลลิวินาที)
- **island** เดิมใช้ DFS แบบ recursion ถ้า grid ใหญ่ recursion จะลึกมากจน stack overflow (ลอง grid 3000×3000 แล้วโปรแกรมเดิม crash) ตอนนี้ใช้ `stack` เองแทน

## How to compile and run

```bash
g++ -std=c++17 -O2 Graph_and_Recursion/island.cpp -o island
./island < input.txt
```
