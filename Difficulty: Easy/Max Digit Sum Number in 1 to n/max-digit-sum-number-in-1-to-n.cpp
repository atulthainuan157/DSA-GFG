class Solution {
	public:
	
	int getDigitSum(int num) {
		int sum = 0;
		while (num > 0) {
			sum += num % 10;
			num /= 10;
		}
		return sum;
	}
	
	int findMax(int n) {
		int maxNumber = n;
		int maxSum = getDigitSum(n);
		
		int base = 1;
		int temp = n;
		
		while (temp > 0) {
			
			int currentDigit = temp % 10;
			
			int candidate = n - (n % (base * 10)) + (currentDigit - 1) * base + (base - 1);
			
			if (candidate > 0) {
				int candidateSum = getDigitSum(candidate);
				
				if (candidateSum > maxSum) {
					maxSum = candidateSum;
					maxNumber = candidate;
				} else if (candidateSum == maxSum) {
					maxNumber = max(maxNumber, candidate);
				}
			}
			
			base *= 10;
			temp /= 10;
		}
		
		return maxNumber;
	}
};
