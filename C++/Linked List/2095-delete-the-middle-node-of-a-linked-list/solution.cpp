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
    ListNode* deleteMiddle(ListNode* head) {
        if(head->next == NULL) return NULL;
        int c = 0,i = 0;
        ListNode *p = head;
        ListNode *m = head;
        while(m) {
            c++;
            m = m->next;
        }
        int cn = (c / 2);
       // cout << cn << ' ';
        while(p) {
            i++;
            if(i == cn) {
                if(p->next != NULL) p->next = p->next->next;
                else p->next = NULL;
            }
            p = p->next;
        }
        return head;
    }
};