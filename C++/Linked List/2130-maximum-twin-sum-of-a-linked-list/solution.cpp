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
    int pairSum(ListNode* head) {
        vector<int> v;
        int c = 0;
        ListNode *h = head;
        while(h) {
            v.push_back(h->val);
            h = h->next;
        }
        int maxi = v[0] + v[v.size() - 1],k;
        for(int i = 1;i < v.size() - 1;i++) {
            k = v[i] + v[v.size() - i - 1];
            if(k > maxi) maxi = k;
        }
        return maxi;
    }
};