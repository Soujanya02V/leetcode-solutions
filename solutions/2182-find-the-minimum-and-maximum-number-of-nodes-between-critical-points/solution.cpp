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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        int minD = INT_MAX;
        int prevC = -1;
        int firstC = -1;
        int index = 1;
        ListNode* prev = head;
        ListNode* curr = head->next;

        while(curr != NULL && curr->next != NULL){
            bool isC = (curr->val > prev->val && curr->val > curr->next->val) || (curr->val < prev->val && curr->val < curr->next->val);
            if(isC){
                if(firstC == -1) firstC = index;
                if(prevC != -1){
                    minD = min(minD, index - prevC);
                }
                prevC = index;
            }
            prev = curr;
            curr = curr->next;
            index++;
        }
        if(firstC == -1 || firstC == prevC) return {-1,-1};
        int maxD = prevC - firstC;
        return {minD,maxD};
    }
};
