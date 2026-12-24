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