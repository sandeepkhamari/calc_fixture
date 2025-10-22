#include "../include/calc.hpp"
#include <gtest/gtest.h>

class CalcTest : public ::testing::Test 
{
   protected:
      Calculator calc;

      void SetUp() override 
      {
        std::cout<<"SetUp::"<<std::endl;
      }
      void TearDown() override 
      {
        std::cout<<"TearDown::"<<std::endl;
      }
};

TEST_F(CalcTest, addTest)
{
  EXPECT_EQ(calc.add(2,3), 5);
}

TEST_F(CalcTest, subtractTest)
{
  EXPECT_EQ(calc.subtract(2,3), -1);
}

TEST_F(CalcTest, multiplyTest)
{
  EXPECT_EQ(calc.multiply(2,3), 6);
}

TEST_F(CalcTest, divideTest)
{
  EXPECT_EQ(calc.divide(2,3), 0);
}

//int main(int argc, char **argv)
//{ 
//  ::testing::InitGoogleTest();
//  return RUN_ALL_TESTS();
//}
