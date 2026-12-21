
class Solution {
public:
    Node* insertAtEnd(Node* head, int x) {

        Node* newNode = new Node(x);

        // If linked list is empty
        if(head == NULL) {
            return newNode;
        }

        Node* temp = head;

        // Traverse till last node
        while(temp->next != NULL) {
            temp = temp->next;
        }

        // Insert at end
        temp->next = newNode;

        return head;
    }
};
