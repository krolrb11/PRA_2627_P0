CXX = g++
CXXFLAGS = -Wall -std=c++11
TARGET = programa


all: $(TARGET)


$(TARGET): main.o RoboticArm.o
	$(CXX) $(CXXFLAGS) main.o RoboticArm.o -o $(TARGET)


main.o: main.cpp RoboticArm.h
	$(CXX) $(CXXFLAGS) -c main.cpp

RoboticArm.o: RoboticArm.cpp RoboticArm.h
	$(CXX) $(CXXFLAGS) -c RoboticArm.cpp

test: all
	./$(TARGET)

clean:
	rm -f *.o $(TARGET)
