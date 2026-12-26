#include<gflags/gflags.h>
#include<iostream>
DEFINE_string(name,"jiao","运行程序的人");
DEFINE_int32(age,18,"运行的人的年龄");
int main(int argc,char* argv[])
{
    google::ParseCommandLineFlags(&argc, &argv, true);
    std::cout<<"name:"<<FLAGS_name<<std::endl;
    std::cout<<"age: "<<FLAGS_age<<std::endl;
    return 0;
}