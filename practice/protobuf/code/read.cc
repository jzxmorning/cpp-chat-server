#include <iostream>
#include <fstream>
#include"test.pb.h"
using namespace std;
using namespace test;
void PrintContacts(Contacts contacts)
{
    for(int i = 0;i<contacts.people_size();i++)
    {
        const PeopleInfo& people = contacts.people(i);
        cout<<"====================联系人："<<i+1<<"===================="<<endl;
        cout<<"姓名："<<people.name()<<endl;
        cout<<"年龄："<<people.birthday()<<endl;
        for(int j = 0;j<people.phone_size();j++)
        { 
            cout<<"联系方式："<<people.phone(j).number();
            cout<<"("<<PhoneType_Name(people.phone(j).type())<<")"<<endl;
        }
        if(people.has_data()&&people.data().Is<Address>())
        {
            Address address;
            people.data().UnpackTo(&address);
            cout<<"家庭地址： "<<address.home_address()<<endl;
            cout<<"工作地址： "<<address.unit_address()<<endl;
        }
        if(people.has_qq())
        {
            cout<<"联系人的QQ: "<<people.qq()<<endl;
        }else if(people.has_weixin())
        {
            cout<<"联系人的微信： "<<people.weixin()<<endl;
        }
        if(people.remark_size())
        {
            cout<<"备注："<<endl;
            for(auto it = people.remark().begin();it!=people.remark().end();++it)
            {
                cout<<it->first<<": "<<it->second<<endl;
            }
        }
    }
}
int main()
{
    Contacts contacts;
    string file_name = "test.log";
    fstream in(file_name,ios::in|ios::binary);
    if(!in.is_open())
    {
        cout<<"打开文件失败"<<endl;
        return -1;
    }
    if(!contacts.ParseFromIstream(&in))
    {
        cout<<"反序列化失败"<<endl;
        return -1;
    }
    PrintContacts(contacts);
    return 0;
}
