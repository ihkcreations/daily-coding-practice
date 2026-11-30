CXX = g++
CXXFLAGS = -std=c++17 -O3 -Wall -Wextra
TARGET = dice_stats

all: $(TARGET)

$(TARGET): main.cpp
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

clean:
	rm -f $(TARGET)
