/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

TEST(GuesserTest, DistanceSix) {
    Werd game("Secret");
    unsigned int actual = game.distance("Secre");
    ASSERT_EQ(1, actual);
}


TEST(GuesserTest, MaximumDistance) {
    Guesser game("Secret");
    unsigned int actual = game.distance("Tecret");
    ASSERT_EQ(6, actual);
}

TEST(GuesserTest, NumberofGuesses){
	unsigned bool actual = game.guesses("");
}
