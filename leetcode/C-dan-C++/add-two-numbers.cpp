class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *dummy = new ListNode();
        ListNode *cur = dummy;

        int carry = 0, sum = 0;
        while(l1 != nullptr || l2 != nullptr || carry != 0){
            sum = carry;

            if(l1!= nullptr){
                sum += l1->val;
                l1 = l1->next;
            }

            if(l2 != nullptr){
                sum += l2->val;
                l2 = l2->next;
            }

            cur->next = new ListNode(sum % 10);
            carry = sum / 10;
            cur = cur->next;
        }

        ListNode *res = dummy->next;
        delete dummy;
        return res;
    }
};