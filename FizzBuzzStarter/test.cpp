#include "pch.h"


int anExampleFunctionThatCanBeDeleted(int i) {
	return 42;
}

class exampleClassCanBeDeleted {
public:
	bool isItPositive(int i) {
		return i >= 0;
	};
};

TEST(anExampleFunctionThatCanBeDeleted, Gives42) {
  EXPECT_EQ(anExampleFunctionThatCanBeDeleted(1), 42);
}

TEST(exampleClassCanBeDeleted, isItPositive) {
	exampleClassCanBeDeleted c;

	EXPECT_TRUE(c.isItPositive(1));
	EXPECT_FALSE(c.isItPositive(-1));
}