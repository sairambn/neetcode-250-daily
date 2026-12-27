class FoodRatings {
    private final java.util.Map<String, String> cuisineOf = new java.util.HashMap<>();
    private final java.util.Map<String, Integer> ratingOf = new java.util.HashMap<>();
    private final java.util.Map<String, java.util.TreeSet<String>> rankings = new java.util.HashMap<>();

    public FoodRatings(String[] foods, String[] cuisines, int[] ratings) {
        for (int i = 0; i < foods.length; i++) {
            cuisineOf.put(foods[i], cuisines[i]);
            ratingOf.put(foods[i], ratings[i]);
            rankings.computeIfAbsent(cuisines[i], x -> new java.util.TreeSet<>((a, b) -> {
                int byRating = Integer.compare(ratingOf.get(b), ratingOf.get(a));
                return byRating != 0 ? byRating : a.compareTo(b);
            })).add(foods[i]);
        }
    }
    public void changeRating(String food, int newRating) {
        String cuisine = cuisineOf.get(food);
        java.util.TreeSet<String> set = rankings.get(cuisine);
        set.remove(food);
        ratingOf.put(food, newRating);
        set.add(food);
    }
    public String highestRated(String cuisine) {
        return rankings.get(cuisine).first();
    }
}