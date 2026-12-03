
class Solution:
    def combinationSum(self, candidates, target):

        result = []
        path = []

        def solve(index, remaining):

            # Target achieved
            if remaining == 0:
                result.append(path.copy())
                return

            # Target exceeded or no candidates left
            if index == len(candidates) or remaining < 0:
                return

            # Include current element
            path.append(candidates[index])
            solve(index, remaining - candidates[index])

            # Backtrack
            path.pop()

            # Exclude current element
            solve(index + 1, remaining)

        solve(0, target)

        return result
