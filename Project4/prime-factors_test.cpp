#include "gmock/gmock.h"
#include "prime-factors.cpp"

using namespace testing;

TEST(PrimeFactors, of1) {
	primeFactors prime_factor;
	vector<int> expected = {};

	EXPECT_EQ(expected, prime_factor.of(1));
}

TEST(PrimeFactors, of2) {
	primeFactors prime_factor;
	vector<int> expected = {2};

	EXPECT_EQ(expected, prime_factor.of(2));
}