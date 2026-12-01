#include<iostream>
using namespace std;

struct ListNode{
    int val;
    ListNode* next;

    ListNode (int X) {
        val = X;
        next = NULL;
    }
};

class Solution{
    public:
    ListNode* deleteMiddle(ListNode* head){
        if(head == NULL || head->next == NULL) return NULL;
        ListNode* slow = head;
        ListNode* fast = head;

        fast = head->next->next;
        while(fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        slow->next = slow->next->next;
        return head;
    }
};

void printList(ListNode* head) {
    ListNode* temp = head;

    while(temp != NULL){
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main(){

    ListNode* head = new ListNode(1);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    cout <<"Before deleting middle: ";
    printList(head);
     
    Solution obj;

    head = obj.deleteMiddle(head);

    cout << "After deleting middle: ";
    printList(head);

    return 0;
}