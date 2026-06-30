#include "gmock/gmock.h"
#include "prime-factors.cpp"

using namespace testing;

TEST(PrimeFactors, PrimeTest) {
	primeFactors prime_factor;
	vector<int> expected = {};

	EXPECT_EQ(expected, prime_factor.of(1));
}