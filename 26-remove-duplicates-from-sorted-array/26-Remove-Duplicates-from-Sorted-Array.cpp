class Solution:
    def removeDuplicates(self, nums: List[int]) -> int:
        # 1. Use 'nums' instead of 'List', and sort it to maintain order
        x = sorted(set(nums)) 
        
        a = len(nums)
        b = len(x)
        c = a - b
        
        # 2. Modify the original nums array in-place
        nums[:b] = x
        
        # 3. Append the placeholders to the original nums array
        for i in range(b, a):
            nums[i] = '_'
            
        # 4. Return the integer count of unique elements
        return b
