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
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        if (!l1)
            return l2;
        if (!l2)
            return l1;

        ListNode* head = NULL;
        int sum = 0;
        ListNode *curr = NULL;

        while (l1 && l2) {
            sum += l1->val + l2->val;
            int lastdigit = sum % 10;;
            sum = sum / 10;
            
            ListNode* ptr = new ListNode(lastdigit);

            if (head) {
                curr->next = ptr;
                curr = curr->next ;
            } else {
                head = ptr;
                curr = head;

            }
            l1=l1->next ;
            l2=l2->next;
        }

        while (l1) {
            sum += l1->val;
            int lastdigit = sum % 10;
            sum = sum / 10;
            ListNode* ptr = new ListNode(lastdigit);
            curr->next = ptr;
            curr = curr -> next ;
            l1=l1->next;
        }
        while (l2) {
            sum += l2->val;
            int lastdigit = sum % 10;;
            sum = sum / 10;
            ListNode* ptr = new ListNode(lastdigit);
            curr->next = ptr;
            curr = curr -> next ;
            l2=l2->next;
        }
        while(sum){
            int lastdigit = sum % 10;;
            sum = sum / 10;
            ListNode* ptr = new ListNode(lastdigit);
            curr->next = ptr;
            curr = curr -> next ;

        }

        return head;
    }
};