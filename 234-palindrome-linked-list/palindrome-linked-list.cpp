class Solution {
public:
    bool isPalindrome(ListNode* head) {
        vector<int> numbers;
        ListNode* temp = head;
        while (temp != nullptr) {
            numbers.push_back(temp->val);
            temp = temp->next;
        }

        int front = 0, back = numbers.size() - 1;
        while (front < back) {
            if (numbers[front] != numbers[back])
                return false;
            front++;
            back--;
        }
        return true;
    }
};