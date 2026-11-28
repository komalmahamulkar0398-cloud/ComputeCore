#pragma once

#include <string>

namespace computecore {

struct DeviceInfo {
    std::string name;
    std::string backend;
    unsigned int logical_threads{0};
};

class IComputeDevice {
public:
    virtual ~IComputeDevice() = default;

    virtual const DeviceInfo& info() const noexcept = 0;
    virtual bool isAvailable() const noexcept = 0;
};

} // namespace computecore
