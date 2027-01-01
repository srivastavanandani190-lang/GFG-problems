/* Structure of doubly linked list Node
class Node {
  public:
    int data;
    Node *next;
    Node *prev;

    Node(int x) {
        data = x;
        next = nullptr;
        prev = nullptr;
    }
};*/
class Solution {
  public:
    vector<vector<int>> displayList(Node *head) {
        vector<int> forward;

        while (head != nullptr) {
            forward.push_back(head->data);
            head = head->next;
        }

        vector<int> backward(forward.rbegin(), forward.rend());

        return {forward, backward};
    }
};