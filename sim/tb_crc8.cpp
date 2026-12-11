#include "Vcrc8.h"
#include "verilated.h"
#include <cstdio>

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    auto* top = new Vcrc8;

    for (int k = 0; k < 4; ++k) top->data[k] = 0;
    top->eval();
    std::printf("data = 0 -> crc = 0x%02x (expected 0x00)\n", top->crc);

    top->data[0] = 1;
    top->eval();
    std::printf("data = 1 -> crc = 0x%02x (expected 0x07)\n", top->crc);

    delete top;
    return 0;
}
