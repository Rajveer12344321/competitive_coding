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