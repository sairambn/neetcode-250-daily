class Solution:
    def findInMountainArray(self, target: int, mountain_arr: 'MountainArray') -> int:
        n = mountain_arr.length()
        l, r = 0, n - 1
        while l < r:
            m = (l + r) // 2
            if mountain_arr.get(m) < mountain_arr.get(m + 1): l = m + 1
            else: r = m
        peak = l
        def search(lo, hi, ascending):
            while lo <= hi:
                m = (lo + hi) // 2
                v = mountain_arr.get(m)
                if v == target: return m
                if (v < target) == ascending: lo = m + 1
                else: hi = m - 1
            return -1
        ans = search(0, peak, True)
        return ans if ans != -1 else search(peak + 1, n - 1, False)
