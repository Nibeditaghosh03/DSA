
#include<iostream>
using namespace std;

struct ListNode {
    int data;
    ListNode* next;

    ListNode(int X) {
        data = X;
        next = NULL;
    }
};

class Solution {
public:
    ListNode* deleteNodeWithValue(ListNode* &head, int X) {

        if(head == NULL) {
            return NULL;
        }

        if(head->data == X) {
            ListNode* temp = head;
            head = head->next;
            delete temp;
            return head;
        }

        ListNode* curr = head;

        while(curr != NULL && curr->next != NULL) {

            if(curr->next->data == X) {

                ListNode* temp = curr->next;

                curr->next = temp->next;

                delete temp;

                break;
            }

            curr = curr->next;
        }

        return head;
    }
};

int main() {

    ListNode* head = new ListNode(10);
    head->next = new ListNode(20);
    head->next->next = new ListNode(30);
    head->next->next->next = new ListNode(40);
    head->next->next->next->next = new ListNode(50);

    cout << "Original Linked List: ";

    ListNode* temp = head;

    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    int x = 30;

    Solution obj;
    head = obj.deleteNodeWithValue(head, x);

    cout << "\nAfter deleting " << x << ": ";

    temp = head;

    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;

    // Free remaining memory
    while(head != NULL) {
        ListNode* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
