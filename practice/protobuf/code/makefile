all: read write

read: read.cc test.pb.cc test.pb.h
	g++ read.cc test.pb.cc -o read -std=c++17 -lprotobuf

write: write.cc test.pb.cc test.pb.h
	g++ write.cc test.pb.cc -o write -std=c++17 -lprotobuf

.PHONY: clean
clean:
	rm -f read write
