// #include <spdlog/spdlog.h>
// #include <spdlog/sinks/stdout_color_sinks.h>
// #include <spdlog/sinks/basic_file_sink.h>
// #include <spdlog/async.h>
// using namespace std;
// int main()
// {
//    auto console_log = std::make_shared<spdlog::sinks::stdout_color_sink_mt>();
//     console_log->set_level(spdlog::level::warn);
//     auto file_log = std::make_shared<spdlog::sinks::basic_file_sink_mt>("test.log",true);
//     file_log->set_level(spdlog::level::trace);
//     spdlog::logger log("test_log",{console_log,file_log});
//     log.set_pattern("[%n] %Y-%m-%d %H:&M:%S [%t] [%-7l] %v");
//     log.debug("这是一个debug的日志");
//     log.trace("这是一个trace的日志");
//     log.warn("这是一个warn的日志");
//     log.info("这是一个info的日志");
//     return 0;
// }

#include"../cpp-chat-server/comm/log.hpp"
using namespace LogMoudle;
int main()
{
    init_logger("jiao","stdout",spdlog::level::debug);
    std::string str = "test";
    DBG("hhh {}",str);
    return 0;
}