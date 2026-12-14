class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if (head == nullptr)
            return nullptr;

        ListNode* temp = head;
        vector<int> values;
        while (temp != nullptr) {
            values.push_back(temp->val);
            temp = temp->next;
        }

        ListNode dummy(0);
        ListNode* currentNode = &dummy;
        while (!values.empty()) {
            int value = values.back();
            values.pop_back();
            currentNode->next = new ListNode(value);
            currentNode = currentNode->next;
        }
        return dummy.next;
    }
};