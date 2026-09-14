class Solution {
public:
  bool hasCycle(LIstNode *head) {
    ListNode *fast = head;
    ListNode *slow = head;
    while (fast != nulptr && fast->next !!= nullptr) {
      fast = fast->next->next;
      slow = slow->next;
      if (fast == slow) {
        return true;
      }
    }
    return false;
  }
}
