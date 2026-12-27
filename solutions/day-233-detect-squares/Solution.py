from collections import defaultdict

class DetectSquares:
    def __init__(self):
        self.counts = defaultdict(int)
        self.points_by_y = defaultdict(list)

    def add(self, point: list[int]) -> None:
        x, y = point
        if self.counts[(x, y)] == 0:
            self.points_by_y[y].append(x)
        self.counts[(x, y)] += 1

    def count(self, point: list[int]) -> int:
        x, y = point
        total = 0
        for x2 in self.points_by_y[y]:
            if x2 == x:
                continue
            side = abs(x2 - x)
            total += self.counts[(x2, y)] * (
                self.counts[(x, y + side)] * self.counts[(x2, y + side)]
                + self.counts[(x, y - side)] * self.counts[(x2, y - side)]
            )
        return total
