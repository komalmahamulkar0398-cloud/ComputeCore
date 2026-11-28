#pragma once

#include "computecore/IComputeDevice.h"

namespace computecore {

class CPUDevice final : public IComputeDevice {
public:
    CPUDevice();

    const DeviceInfo& info() const noexcept override;
    bool isAvailable() const noexcept override;

private:
    DeviceInfo info_;
};

} // namespace computecore
