CXX = g++
CFLAGS = -g -Wall
OName = SimpleTables

all: main

# main: main.cpp utils.h
# 	$(CXX) $(CFLAGS) main.cpp -o $(OName) && $(OName)

# $@ Toma lo que esta antes del :

# %.o: %.cpp %.h Para hacer los .o agarra todos los .cpp 
#	$(CXX) $(CFLAGS) -c $^	

main: main.cpp utils.h
	$(CXX) $(CFLAGS) $^ -o $(OName) && $(OName)	