// #include <etcd/Client.hpp>
// #include <etcd/Response.hpp>
// #include <etcd/KeepAlive.hpp>
// #include <thread>

// int main()
// {
//     std::string host_string = "http://127.0.0.1:2379";
//     std::string server_key ="/service/user/instance";
//     std:string server_host = "192.144.200.101:8080";
//     etcd::Client etcd(host_string);
//     std::shared_ptr<etcd::KeepAlive> keepalive = etcd.leasekeepalive(3).get();
//     auto lease_id = keepalive->Lease();
//     auto resp_task = etcd.put(server_key,server_host,lease_id);
//     auto resp = resp_task.get();
//     if(!resp.is_ok())
//     {
//         cout<<"添加数据失败"<<endl;
//         return -1;
//     }
//     std::cout << "添加数据成功！" << std::endl;
//     getchar();
//     etcd.leaserevoke(lease_id);
//     return 0;
// }

#include"../../../comm/etcd.hpp"

int main()
{
     jiao_chat::init_logger("dis", "stdout", spdlog::level::debug);
    jiao_chat::Registry reg("http://127.0.0.1:2379");
    reg.registry("/service/user/instance","192.144.200.101:8080");
    getchar();
    return 0;
}