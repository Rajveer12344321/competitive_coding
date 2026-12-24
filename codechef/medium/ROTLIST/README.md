# ROTLIST

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Rotate the List

You are given the head of a singly linked list $A$ of length $N$. The values in the list are $A_1, A_2, \ldots, A_N$ respectively. You are also given a non-negative integer $R$. You need to rotate the list $R$ places to the right.

A single rotation to the right is an operation in which the last element of the list is moved to the first place in the list, while all the other elements are moved one place to the right.

### Input Format
-

The first line of the input contains a single integer $T$ - the number of test cases. The description of $T$ test cases follows.

-

The first line of each test case contains two space-separated integers $N$ and $R$.

-

The second line of each test case contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$.

 **Note:** 

- For Java language, you need to:

Complete the function in the submit solution tab:

```
Node rotateRight(Node head, int R){...}

```

$\$

- For C++ language, you need to:

Complete the function in the submit solution tab:

```
Node *rotateRight(struct Node* head, int R){...}

```

$\$

- For Python language, you need to:

Complete the function in the submit solution tab:

```
def rotateRight(head, R):

```
### Output Format
- For each test case, the function you complete should return the head of the list which has been rotated to the right exactly $R$ times.
### Constraints
- $1 \leq T \leq 100$
- $1 \leq N \leq 10^5$
- $0 \leq R \leq N-1$
- $1 \leq A_i \leq 10^9$ for each valid $i$
- the sum of $N$ over all test cases does not exceed $10^5$
### Sample 1:
Input
Output
```
3
4 1
1 2 3 4
5 3
4 7 3 1 6
6 5
7 2 2 2 2 2
```
```
4 1 2 3
3 1 6 4 7
2 2 2 2 2 7
```
### Explanation:

 **Example case 1:** After rotating the list once, the order of the elements is $[4,1,2,3]$.

 **Example case 2:** After rotating the list $R=3$ times, the order of the elements is $[3,1,6,4,7]$.

 **Example case 3:** After rotating the list $R=5$ times, the order of the elements is $[2,2,2,2,2,7]$.

## Solution

**Language:** C++  
**Runtime:** 0.03 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T08:26:06.183Z  

```cpp
/*
struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};
*/

Node* rotateRight(struct Node* head, int R) {
    if (head == nullptr || head->next == nullptr || R == 0) {
        return head;
    }

    int N = 1;
    Node* tail = head;
    while (tail->next != nullptr) {
        tail = tail->next;
        ++N;
    }

    R %= N;
    if (R == 0) {
        return head;
    }

    tail->next = head;

    int stepsToNewTail = N - R - 1;
    Node* newTail = head;
    for (int i = 0; i < stepsToNewTail; ++i) {
        newTail = newTail->next;
    }

    Node* newHead = newTail->next;
    newTail->next = nullptr;
    return newHead;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ROTLIST)