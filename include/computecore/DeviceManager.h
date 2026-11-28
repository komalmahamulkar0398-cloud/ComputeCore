#pragma once

#include "computecore/IComputeDevice.h"

#include <memory>
#include <vector>

namespace computecore {

class DeviceManager {
public:
    void registerDevice(std::unique_ptr<IComputeDevice> device);
    const std::vector<std::unique_ptr<IComputeDevice>>& devices() const noexcept;

private:
    std::vector<std::unique_ptr<IComputeDevice>> devices_;
};

} // namespace computecore
