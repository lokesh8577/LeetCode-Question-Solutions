/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
    private:
    void InsertAtTail(ListNode* &head,ListNode* &tail,int value){
        ListNode* temp = new ListNode(value);
        if(head == NULL){
            head = temp;
            tail = temp;
        }
        else{
            tail->next = temp;
            tail = temp;
        }
    }
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* temp1 = l1;
        ListNode* temp2 = l2;
        int carry = 0;
        ListNode* ansHead = NULL;
        ListNode* ansTail = NULL;
        while(temp1 != NULL || temp2 != NULL || carry != 0){
            int val1 = 0;
            if(temp1 != NULL){
                val1 = temp1->val;
                temp1 = temp1->next;
            }
            int val2 = 0;
            if(temp2 != NULL){
                val2 = temp2->val;
                temp2 = temp2->next;
            }

            int sum = val1 + val2 + carry;
            int digit = sum % 10;
            InsertAtTail(ansHead,ansTail,digit);

            carry = sum / 10;
        }
        return ansHead;        
    }
};