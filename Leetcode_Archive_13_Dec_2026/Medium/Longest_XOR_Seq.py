def longestSubsequence(nums: list[int]) -> int:
    x = 0
    for ele in nums:
        x = x ^ ele

    if x != 0:
        return len(nums)

    for ele in nums:
        if ele != 0:
            return len(nums) - 1
    return 0
