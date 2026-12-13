from bisect import bisect_left, bisect_right


def countTriplets(arr: list[int], l: int, r: int) -> int:
    arr.sort()
    ans = 0
    for i in range(len(arr) - 2):
        if arr[i] > r:
            break
        for j in range(i + 1, len(arr) - 1):
            if arr[i] + arr[j] > r:
                break
            left = l - arr[i] - arr[j]
            right = r - arr[i] - arr[j]
            left_idx = bisect_left(arr, left, j + 1)
            right_idx = bisect_right(arr, right, j + 1)
            ans += right_idx - left_idx
    return ans
