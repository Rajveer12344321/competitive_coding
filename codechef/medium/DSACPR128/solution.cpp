/* Node is defined as:
class Node{
public:
    int data;
    Node* next;
    Node(int data){
        this->data = data;
        this->next = nullptr;
    }
};
*/

int solve(Node* head) {
    if (!head || !head->next || !head->next->next) {
        return 0;
    }

    int count = 0;
    Node* prev = head;
    Node* curr = head->next;
    Node* next = curr->next;

    while (next != nullptr) {
        if ((curr->data < prev->data && curr->data < next->data) ||
            (curr->data > prev->data && curr->data > next->data)) {
            count++;
        }
        prev = curr;
        curr = next;
        next = next->next;
    }

    return count;
}