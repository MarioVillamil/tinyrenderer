#include <iostream>
#include "tgaimage.h"

const int width = 100;
const int height = 100;

int main() {

    TGAImage image(width, height, TGAImage::RGB);

    TGAColor red = TGAColor(255,0,0,255);

    image.set(52, 41, red);

    image.write_tga_file("output.tga");

    return 0;
}