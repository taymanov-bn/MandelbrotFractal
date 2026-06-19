#include <complex>
#include <math.h>
#include <raylib.h>
#include <string>

int mandelbrot(std::complex<double> c, int max_iter) {
  std::complex<double> z(0, 0);
  int iteration = 0;

  while (abs(z) < 2.0 && iteration < max_iter) {
    z = z*z + c;
    iteration++;
  }

  return iteration;
}

int main() {
  int window_width = 1920;
  int window_height = 1080;
  std::string title = "Mandelbrot";
  
  double min_new {-2};
  double max_new {1};
  double x, y;
  int iter = 300;


  InitWindow(window_width, window_height, title.c_str());
  SetTargetFPS(60);


  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(GRAY);
    
    for (int py {}; py < window_height; py++) {
      for (int px {}; px < window_width; px++) {
        x = min_new + (px - 0) / ((double)window_width - 0) * (max_new - min_new);
        y = min_new + (py - 0) / ((double)window_height - 0) * (max_new - min_new);
        std::complex<double> c(x, y);
        double res = mandelbrot(c, iter);
        if (res != iter) {
          float hue = (res / iter) * 360;
          Color color = ColorFromHSV(hue, 1.0, 1.0);
          DrawPixel(px, py, color);
        } else DrawPixel(px, py, BLACK);   
      }
    }
    EndDrawing();
  }
  CloseWindow();
  return  0;
}
