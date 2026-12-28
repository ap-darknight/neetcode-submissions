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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode *h = new ListNode();
        ListNode *tmp = h;
        while(list1 and list2) {
            if (list1->val >= list2->val) {
                h->next = new ListNode(list2->val);
                list2 = list2->next;
            } else {
                h->next = new ListNode(list1->val);
                list1 = list1->next;
            }
            h = h->next;
        }
        while(list1) {
            h->next = new ListNode(list1->val);
            list1 = list1->next;
             h = h->next;
        }
        while(list2) {
            h->next = new ListNode(list2->val);
            list2 = list2->next;
             h = h->next;
        }
        return tmp->next;
    }
};
