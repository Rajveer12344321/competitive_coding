/*
struct Node {
    int data;
    Node* next;
    Node* child;
    Node(int val) : data(val), next(nullptr), child(nullptr) {}
};
*/

Node* flatten(Node* head) {
    Node* curr = head;
    while (curr != nullptr) {
        if (curr->child != nullptr) {
            Node* nextNode = curr->next;

            curr->next = curr->child;
            curr->child = nullptr;

            Node* tail = curr->next;
            while (tail->next != nullptr) {
                tail = tail->next;
            }

            if (nextNode != nullptr) {
                tail->next = nextNode;
            }
        }
        curr = curr->next;
    }
    return head;
}