from bisect import bisect_left

class MyCalendar:
    def __init__(self):
        self.starts = []
        self.events = []

    def book(self, start: int, end: int) -> bool:
        i = bisect_left(self.starts, start)
        if i > 0 and self.events[i - 1][1] > start:
            return False
        if i < len(self.events) and self.events[i][0] < end:
            return False
        self.starts.insert(i, start)
        self.events.insert(i, (start, end))
        return True
