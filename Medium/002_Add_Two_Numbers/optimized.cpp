#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);         // fake node in front of the result
        ListNode* tail = &dummy;   // last node of the result so far
        int carry = 0;

        
        while (l1 != nullptr || l2 != nullptr || carry != 0){ //stops if all 3 are false
            int sum = carry; 
            if(l1 != nullptr){
                sum += l1->val;
                l1 = l1->next;
            }
            if(l2 != nullptr){
                sum+=l2->val;
                l2 = l2->next;
            }
            carry = sum/10; //need to save the carry to add it to the terms in the next loop
            tail->next = new ListNode(sum%10); //important to create with sum%10 so that its a digit not the full sum
            tail = tail->next;
        }

        return dummy.next;
    }
};