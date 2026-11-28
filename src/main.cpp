#include "computecore/CPUDevice.h"
#include "computecore/DeviceManager.h"

#include <iostream>
#include <memory>

int main() {
    computecore::DeviceManager manager;
    manager.registerDevice(std::make_unique<computecore::CPUDevice>());

    std::cout << "========================================\n"
              << "             ComputeCore\n"
              << " High-Performance Compute Diagnostics\n"
              << "========================================\n";

    for (const auto& device : manager.devices()) {
        const auto& info = device->info();
        std::cout << "Device: " << info.name << '\n'
                  << "Backend: " << info.backend << '\n'
                  << "Available: " << (device->isAvailable() ? "yes" : "no") << '\n'
                  << "Reported logical threads: " << info.logical_threads << "\n\n";
    }

    std::cout << "ComputeCore initialized.\n";
    return 0;
}
