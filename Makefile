CXX = clang++
CXXFLAGS = -std=c++17 -Wall -Wextra -fsanitize=address,leak,undefined -O2
LIBS = -lraylib 


all: mandelbrot.cpp
	$(CXX) $(CXXFLAGS) mandelbrot.cpp -o mandelbrot $(LIBS)
	./mandelbrot

clean:
	rm -rf mandelbrot
