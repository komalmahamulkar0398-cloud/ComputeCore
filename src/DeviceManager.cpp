#include "computecore/DeviceManager.h"

#include <stdexcept>
#include <utility>

namespace computecore {

void DeviceManager::registerDevice(std::unique_ptr<IComputeDevice> device) {
    if (!device) {
        throw std::invalid_argument("Cannot register a null compute device");
    }
    devices_.push_back(std::move(device));
}

const std::vector<std::unique_ptr<IComputeDevice>>&
DeviceManager::devices() const noexcept {
    return devices_;
}

} // namespace computecore
