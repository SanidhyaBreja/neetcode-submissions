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
    void reorderList(ListNode* head) {
        if(!head)
        return;
        ListNode*curr=head;
        vector<ListNode*>v1;
        while(curr)
        {
          v1.push_back(curr);
          curr=curr->next;
        }
        int i=0,j=v1.size()-1;;
        while(i<j)
        {
             v1[i]->next=v1[j];
             i++;
             if(i>=j)
             break;
             v1[j]->next=v1[i];
             j--;
        }

          v1[i]->next=nullptr;
        
    }
};
