#include "computecore/CPUDevice.h"

#include <thread>

namespace computecore {

CPUDevice::CPUDevice() {
    info_.name = "Host CPU";
    info_.backend = "CPU";
    info_.logical_threads = std::thread::hardware_concurrency();
}

const DeviceInfo& CPUDevice::info() const noexcept {
    return info_;
}

bool CPUDevice::isAvailable() const noexcept {
    return true;
}

} // namespace computecore
