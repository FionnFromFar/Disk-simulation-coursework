#Defining the compiler I'm using
CXX = g++

#Defining compiler flags
CXXFLAGS = -Wall -Wextra -O2

#Name of the final executable
TARGET = disk_simulation

#Defining the names of all the objects to be built
OBJS = main.o system.o disk.o

all: $(TARGET)

#linking object files to final output
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

#compiling .cpp files into .o files
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

#cleaning compiled files
clean:
	rm -f $(OBJS) $(TARGET)