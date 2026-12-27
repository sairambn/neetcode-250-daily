class Solution {
    public int maximumUnits(int[][] boxTypes, int truckSize) {
        java.util.Arrays.sort(boxTypes, (a, b) -> Integer.compare(b[1], a[1]));
        int units = 0;
        for (int[] type : boxTypes) {
            int take = Math.min(type[0], truckSize);
            units += take * type[1];
            truckSize -= take;
            if (truckSize == 0) break;
        }
        return units;
    }
}