from typing import List

class Solution:
    def maximumUnits(self, boxTypes: List[List[int]], truckSize: int) -> int:
        boxTypes.sort(key=lambda item: item[1], reverse=True)
        units = 0
        for boxes, per_box in boxTypes:
            take = min(boxes, truckSize)
            units += take * per_box
            truckSize -= take
            if truckSize == 0:
                break
        return units
