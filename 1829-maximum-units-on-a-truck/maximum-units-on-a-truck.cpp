class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {

        sort(boxTypes.begin(), boxTypes.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] > b[1];
             });

        int res = 0;
        int neededSize = truckSize;

        for (int i = 0; i < boxTypes.size(); i++) {
            if (boxTypes[i][0] < neededSize) {
                res = res + boxTypes[i][0] * boxTypes[i][1];
                neededSize = neededSize - boxTypes[i][0];
            } else {
                res = res + neededSize * boxTypes[i][1];
                break;
            }
        }

        return res;
    }
};