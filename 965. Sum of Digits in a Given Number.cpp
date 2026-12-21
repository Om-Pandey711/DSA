//Given an integer num, repeatedly add all its digits until the result has only one digit, and return it.

class Solution {
public:
    int addDigits(int num) {
        return helper(0, num);
    }

    int helper(int sum, int num) {
        sum += num % 10;
         if (num / 10 == 0) {
            int adder = 0;

            if (sum / 10 == 0)
                return sum;
            else {
                while (sum / 10 != 0) {
                    adder += sum % 10;
                    sum = sum / 10;
                }

                adder += sum;

                if (adder / 10 == 0)
                    return adder;
                else
                    return helper(0, adder);
            }
        }

        return helper(sum, num / 10);
    }
};