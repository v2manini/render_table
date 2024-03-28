CXX = g++
CFLAGS = -g -Wall
OName = SimpleTables

prog: all

# main: main.cpp utils.h
# 	$(CXX) $(CFLAGS) main.cpp -o $(OName) && $(OName)

# $@ Toma lo que esta antes del :

# %.o: %.cpp %.h Para hacer los .o agarra todos los .cpp 
#	$(CXX) $(CFLAGS) -c $^	

all: main.o linesrender.o
	$(CXX) $(CFLAGS) $^ -o $(OName) && $(OName)

main.o: main.cpp utils.h 
	$(CXX) -c $^

linesrender.o: linesrender.cpp utils.h 
	$(CXX) -c $^

clear:
	rm -f *o *h.gch 