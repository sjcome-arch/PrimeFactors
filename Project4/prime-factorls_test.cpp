#include "gmock/gmock.h"
#include "prime-factors.cpp"

using namespace testing;

TEST(PrimeFactors, PrimeTest) {
	primeFactors prime;

	int expect = 1;
	int actual = 1;
	EXPECT_EQ(expect, actual);
}