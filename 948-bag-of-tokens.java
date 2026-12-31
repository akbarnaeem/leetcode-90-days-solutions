import java.util.Arrays;

class Solution {
    public int bagOfTokensScore(int[] tokens, int power) {
        Arrays.sort(tokens);

        int head = 0;
        int tail = tokens.length - 1;
        int score = 0;
        int maxScore = 0;

        while (head <= tail) {
            if (power >= tokens[head]) {
                power -= tokens[head];
                score++;
                head++;
                if (score > maxScore) {
                    maxScore = score;
                }
            } else if (score > 0) {
                power += tokens[tail];
                score--;
                tail--;
            } else {
                break;
            }
        }

        return maxScore;
    }
}