#pragma once
#include <spdlog/spdlog.h>
#include <spdlog/sinks/stdout_color_sinks.h>
#include <spdlog/sinks/basic_file_sink.h>
#include <spdlog/async.h>

namespace jiao_chat
{
    std::shared_ptr<spdlog::logger> log;
   void init_logger(const std::string &logger_name, 
 const std::string &logger_file, 
 spdlog::level::level_enum logger_level) {
 spdlog::flush_on(logger_level);
 spdlog::init_thread_pool(32768, 1);
 if(logger_file == "stdout")
 {
    log = spdlog::stdout_color_mt(logger_name);
 }else
 {
    log = spdlog::basic_logger_mt<spdlog::async_factory>(logger_name,logger_file);
 }
 log->set_level(logger_level);
 log->set_pattern("[%n] %Y-%m-%d %H:%M:%S [%t] [%-7l] %v");
 }

#define DBG(format, ...) jiao_chat::log->debug(std::string("[{:>10s}:{:<4d}] ")+format, __FILE__, __LINE__, ##__VA_ARGS__);
#define INf(format, ...) jiao_chat::log->info(std::string("[{:>10s}:{:<4d}] ")+format, __FILE__, __LINE__, ##__VA_ARGS__);
#define WRN(format, ...) jiao_chat::log->warn(std::string("[{:>10s}:{:<4d}] ")+format, __FILE__, __LINE__, ##__VA_ARGS__);
#define ERR(format, ...) jiao_chat::log->error(std::string("[{:>10s}:{:<4d}] ")+format, __FILE__, __LINE__, ##__VA_ARGS__);
}