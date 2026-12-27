import heapq
from collections import defaultdict

class FoodRatings:
    def __init__(self, foods, cuisines, ratings):
        self.food_cuisine = {}
        self.food_rating = {}
        self.heaps = defaultdict(list)
        for food, cuisine, rating in zip(foods, cuisines, ratings):
            self.food_cuisine[food] = cuisine
            self.food_rating[food] = rating
            heapq.heappush(self.heaps[cuisine], (-rating, food))

    def changeRating(self, food: str, newRating: int) -> None:
        self.food_rating[food] = newRating
        cuisine = self.food_cuisine[food]
        heapq.heappush(self.heaps[cuisine], (-newRating, food))

    def highestRated(self, cuisine: str) -> str:
        heap = self.heaps[cuisine]
        while heap:
            neg_rating, food = heap[0]
            if -neg_rating == self.food_rating[food]:
                return food
            heapq.heappop(heap)
        return ""
