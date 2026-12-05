class Solution:
    def reverseKGroup(self, head, k):
        curr = head
        prev = None
        count = 0

        temp = head
        for i in range(k):
            if temp is None:
                return head
            temp = temp.next

        while curr and count < k:
            next_node = curr.next
            curr.next = prev
            prev = curr
            curr = next_node
            count += 1

        if curr:
            head.next = self.reverseKGroup(curr, k)

        return prev