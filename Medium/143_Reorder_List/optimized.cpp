#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    void reorderList(ListNode* head) {
        //idea is to find midpoint with slow and fast pointer method, then weave 2 lists together
        if (head == nullptr || head->next == nullptr) return;

        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != nullptr && fast->next != nullptr){
            slow = slow->next; //this will be our marker method
            fast = fast->next->next;
        }
        ListNode* second = slow->next;
        slow->next = nullptr;

        ListNode* prev = nullptr;
        ListNode* curr = second;
        while(curr!=nullptr){
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;   
        }
        second = prev; // the last node becomes the head node now after reversal

        ListNode* first = head;
        while(second != nullptr){ //logic for weaving
            ListNode* firstNext = first->next; //tracks next node in first list
            ListNode* secondNext = second->next; //tracks next node in reversed list

            first->next = second; 
            second->next = firstNext;

            first = firstNext; //iterate thru the main list
            second = secondNext; //iterate thro reversed 2nd half
        }

        
    }
};


