#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0);       // fake node in front of head
        dummy.next = head;

        ListNode* left = &dummy;
        ListNode* right = head;

        for(int i = 0; i<n; ++i){
            right = right->next; //right is now n nodes ahead of left, so we need to go till n is null
        }

        while(right!=nullptr){
            right = right->next;
            left = left->next; 
        }
        //after this loop left is at the node that needs to be removed

        left->next = left->next->next; //skip the node that needs to be removed
        return dummy.next;
    }
};
