CXX = g++

CXXFLAGS = -Wall -Wextra -std=c++17 -Iinclude

SRC = src/main.cpp

TARGET = behaviordemo

all:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)