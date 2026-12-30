class Solution {
public:
    int bestClosingTime(string customers) {
        int currentPenalty = 0;
        int minPenalty = 0;
        int earliestHour = 0;

        for (int i = 0; i < customers.size(); ++i) {
            if (customers[i] == 'Y') {
                currentPenalty--;
            } else {
                currentPenalty++;
            }
            if (currentPenalty < minPenalty) {
                minPenalty = currentPenalty;
                earliestHour = i + 1;
            }
        }

        return earliestHour;
    }
};