#include<gtest/gtest.h>
#include<iostream>
TEST(test,test1)
{
    std::string a = "jiao";
    std::string b = "jiao";
    EXPECT_EQ(a,b);
    ASSERT_NE(a,b);
}
int main(int argc, char* argv[])
{
    testing::InitGoogleTest(&argc,argv);
   
    return  RUN_ALL_TESTS();
}