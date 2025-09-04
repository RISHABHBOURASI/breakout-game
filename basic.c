#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Simulated kernel function
void kernel_main() {
    printf("\n[Kernel] Running kernel...\n");
    printf("[Kernel] Hello from the OS!\n");
}

// Simulated bootloader
void bootloader() {
    printf("[Bootloader] Bootloader starting...\n");
    printf("[Bootloader] Loading kernel...\n");

    // Simulate loading kernel into memory
    void (*kernel)() = kernel_main;

    printf("[Bootloader] Jumping to kernel...\n\n");
    kernel(); // Transfer control
}

int main() {
    printf("=== Bootloader Simulation ===\n");
    bootloader();
    return 0;
}
