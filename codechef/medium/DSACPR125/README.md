# DSACPR125

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Practice - Josephus Problem

You need to solve the famous Josephus problem using circular linked list in this section.

There are `N` people standing in a circle like 1->2->3...->N->1 and there is a knife. Whoever has the knife kills the person next to them and hands over the knife, i.e., if `2` has the knife in 1->2->3->1 then `2` kills `3` and hands over the knife to `1`. This process continues until there is only one person left, i.e., there is no one left to kill. This last person is deemed as the winner. Initially the knife is with person `1`.

For a given `N`, you need to determine the winner.

Note - You are given a circular linked list containing elements from `1` to `N` with head initially at `1`. In the `solution` function, you need to output a single integer denoting the winner. **Do not make changes anywhere except the solveJosephus() function.** 

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases. The description of the test cases follows.
- The first and only line of each test case contains a single integer $N$, denoting the number of people
### Output Format

For each test case, output on a new line the winner of that game.

### Constraints
- $1 \leq T \leq 100$
- $1 \leq N \leq 10^5$
### Sample 1:
Input
Output
```
2
5
4
```
```
3
1
```
### Explanation:

For n=5, the moves are as followed (the person in bracket holds the knife): (1)->2->3->4->5->1   (`1` kills `2` and hands knife to 3) 1->(3)->4->5->1   (`3` kills `4` and hands knife to 5) 1->3->(5)->1   (`5` kills `1` and hands knife to 3) (3)->5   (`3` kills `5` and is the only person left)

Therefore, 3 is the winner.

## Solution

**Language:** C++  
**Runtime:** 0.68 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T07:16:37.106Z  

```cpp
#include <iostream>
using namespace std;

struct Node {
    int value;
    Node* next;
    explicit Node(int val) : value(val), next(nullptr) {}
};

class LinkedList {
private:
    Node* head = nullptr;
    Node* tail = nullptr;

public:
    void insert(int val) {
        Node* newNode = new Node(val);
        if (head == nullptr) {
            head = tail = newNode;
            newNode->next = head;
        } else {
            tail->next = newNode;
            tail = newNode;
            tail->next = head;
        }
    }

    int solveJosephus() {
        Node* curr = head;
        if (curr == nullptr && tail != nullptr) {
            curr = tail->next;
        }
        if (curr == nullptr) {
            return -1;
        }

        while (curr->next != curr) {
            Node* victim = curr->next;
            curr->next = victim->next;
            delete victim;
            curr = curr->next;
        }

        int winner = curr->value;
        delete curr;
        head = nullptr;
        tail = nullptr;
        return winner;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        int N;
        cin >> N;

        LinkedList list;
        for (int i = 1; i <= N; ++i) {
            list.insert(i);
        }

        cout << list.solveJosephus() << '\n';
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DSACPR125)