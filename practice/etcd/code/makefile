CXX      := g++
CXXFLAGS := -std=c++17 -g -Wall -Wextra -I../../../comm
LDFLAGS  := -letcd-cpp-api -lcpprest -lspdlog -lfmt -pthread
HEADERS  := ../../../comm/etcd.hpp ../../../comm/log.hpp

all: dis res

dis: discovery.cc $(HEADERS)
	$(CXX) $(CXXFLAGS) $< -o $@ $(LDFLAGS)

res: registry.cc $(HEADERS)
	$(CXX) $(CXXFLAGS) $< -o $@ $(LDFLAGS)

.PHONY: all clean
clean:
	rm -f dis res
