// #include <etcd/Client.hpp>
// #include <etcd/Watcher.hpp>
// void WatchCallBack(etcd::Response const &resp)
// {
//     if (resp.error_code())
//     {
//         std::cout << "Watcher Error:" << resp.error_code();
//         std::cout << "-" << resp.error_message() << std::endl;
//     }else 
//     {
//         for(auto& ev:resp.events())
//         {
//             if(ev.event_type()==etcd::Event::EventType::PUT)
//             {
//                 std::cout<<"新增了一个服务"<<ev.kv().key()<<"主机"<<ev.kv().as_string()<<std::endl;
//             }else if(ev.event_type()==etcd::Event::EventType::DELETE_)
//             {
//                 std::cout<<"下线了一个服务"<<ev.kv().key()<<"主机"<<ev.kv().as_string()<<std::endl;
//             }
//         }
//     }
// }
// int main()
// {
//     std::string host_string = "http://127.0.0.1:2379";
//     std::string server_key = "/service/user/instance";
//     etcd::Client etcd(host_string);
//     auto resp = etcd.ls(server_key).get();
//     if (resp.is_ok())
//     {
//         for (int i = 0; i < resp.keys().size(); i++)
//         {
//             std::cout << resp.key(i) << ":" << resp.value(i).as_string() << std::endl;
//         }
//     }
//     etcd::Watcher watch(host_string, server_key, WatchCallBack, true);
//     getchar();
//     watch.Cancel();
//     return 0;
// }

#include"../../../comm/etcd.hpp"
void fun_put(std::string str1,std::string str2)
{
    cout<<str1<<":"<<str2<<endl;
}
void fun_del(std::string str1,std::string str2)
{
    cout<<str1<<":"<<str2<<endl;
}
int main()
{  
    jiao_chat::init_logger("dis", "stdout", spdlog::level::debug);
    std::string url = "http://127.0.0.1:2379";
    jiao_chat::Discovery dis(url,fun_put,fun_del,"/service/user/instance");
    getchar();
    return 0;
}