/* struct Node {
    int val;
    Node *left;
    Node *right;
    Node(int node_value) {
        val = node_value;
        left = right = NULL;
    }
}; */
class Solution {
    bool isMirror(Node* a, Node* b) {
        if (!a && !b) return true;
        if (!a || !b) return false;
        return isMirror(a->left, b->right) && isMirror(a->right, b->left);
    }

public:
    void isMirrorTree(Node* root) {
        if (!root || isMirror(root->left, root->right)) {
            cout << "YES";
        } else {
            cout << "NO";
        }
    }
};