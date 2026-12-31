class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        # Day 2 refactor: frequency count, O(n) time, O(1) space (26 letters).
        if len(s) != len(t):
            return False
        counts = [0] * 26
        for char in s:
            counts[ord(char) - ord("a")] += 1
        for char in t:
            counts[ord(char) - ord("a")] -= 1
        return all(count == 0 for count in counts)
