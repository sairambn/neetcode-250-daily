class FoodRatings {
    unordered_map<string, string> cuisineOf;
    unordered_map<string, int> ratingOf;
    unordered_map<string, set<pair<int, string>>> rankings;
public:
    FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>& ratings) {
        for (int i = 0; i < (int)foods.size(); ++i) {
            cuisineOf[foods[i]] = cuisines[i];
            ratingOf[foods[i]] = ratings[i];
            rankings[cuisines[i]].insert({-ratings[i], foods[i]});
        }
    }
    void changeRating(string food, int newRating) {
        string cuisine = cuisineOf[food];
        rankings[cuisine].erase({-ratingOf[food], food});
        ratingOf[food] = newRating;
        rankings[cuisine].insert({-newRating, food});
    }
    string highestRated(string cuisine) {
        return rankings[cuisine].begin()->second;
    }
};