class Solution {
public:
    ListNode* getNode(int idx,ListNode* head){
        ListNode* temp = head;
        for(int i = 1 ; i <= idx ; i++){
            temp = temp->next;
        }
        return temp;
        }
        ListNode* reverseList(ListNode* head) {
            int n=0;
            ListNode* temp = head;
            while(temp){
                n++;
                temp = temp->next;
            }
            int i = 0;
            int j = n-1;
            while(i<j){
                ListNode* left = getNode(i,head);
                ListNode* right = getNode(j,head);
                int t = left->val;
                left->val = right->val;
                right->val = t;
                i++;
                j--;
            }
            return head;
    }
};