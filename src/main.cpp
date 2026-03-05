#include <iostream>

int main() {

    int nImageWidth = 3;
    int nImageHeight = 2;

    std::cout << "P3\n" << nImageWidth << ' ' << nImageHeight << "\n255\n";

    for (int j = 0; j < nImageHeight; j++) {
        for (int i = 0; i < nImageWidth; i++) {
            auto r = double(i) / (nImageWidth-1);
            auto g = double(j) / (nImageHeight-1);
            auto b = 0.0;

            int ir = int(255.999 * r);
            int ig = int(255.999 * g);
            int ib = int(255.999 * b);

            std::cout << ir << ' ' << ig << ' ' << ib << '\n';
        }
    }

    return 0;
}