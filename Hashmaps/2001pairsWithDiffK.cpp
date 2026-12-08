#include <map>
#include <vector>

using namespace std;

class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        map<int, int> frequency;
        int pairs = 0;

        for (int value : nums) {
            if (k == 0) {
                auto match = frequency.find(value);
                if (match != frequency.end()) {
                    pairs += match->second;
                }
            } else {
                auto lower = frequency.find(value - k);
                if (lower != frequency.end()) {
                    pairs += lower->second;
                }

                auto upper = frequency.find(value + k);
                if (upper != frequency.end()) {
                    pairs += upper->second;
                }
            }

            ++frequency[value];
        }

        return pairs;
    }
};