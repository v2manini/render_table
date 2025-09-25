CXX = g++
CFLAGS = -g -Wall
OName = SimpleTables

prog: all

# main: main.cpp utils.h
# 	$(CXX) $(CFLAGS) main.cpp -o $(OName) && $(OName)

# $@ Toma lo que esta antes del :

# %.o: %.cpp %.h Para hacer los .o agarra todos los .cpp 
#	$(CXX) $(CFLAGS) -c $^	

all: main.o lib_renderlines.lib
	$(CXX) $(CFLAGS) $^ -o $(OName)

main.o: main.cpp
	$(CXX) -c $^ -o $@

lib_renderlines.lib: renderlines.o
	ar rcs $@ $^

renderlines.o: renderLines.cpp utils.h 
	$(CXX) -c $^

clear:
	rm -f *o *h.gch *.lib *.exe