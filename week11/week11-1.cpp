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
// week11-1.cpp 學習計畫 Linked List 第2題
// LeetCode 206. Reverse Linked List
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* ans = nullptr;
        ListNode* now = head;
        while (now != nullptr) {
            ListNode* next = now->next; // 先記住下一個節點
            now->next = ans;            // 把箭頭反轉指向 ans
            ans = now;                  // ans 往前移到現在這個節點
            now = next;                 // now 繼續往原本的下一個節點走
        }
        return ans;
    }
};
