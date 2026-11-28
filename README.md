# ComputeCore

**High-Performance Compute Validation & Diagnostics Framework**

ComputeCore is an educational C++17 systems-programming project for exploring compute-device abstraction, workload execution, validation, diagnostics, and performance measurement.

> Current status: foundation and CPU device-discovery prototype. This is not a production hardware-validation tool and does not claim to validate physical NVIDIA GPUs.

## Goals

- Define a backend-independent compute-device interface.
- Discover and report host CPU capabilities.
- Build toward a thread-pool execution runtime.
- Add deterministic compute and memory-validation workloads.
- Measure latency and throughput with reproducible benchmark settings.
- Report failures and diagnostics in a structured way.

## Requirements

- Linux (Ubuntu recommended)
- GCC or Clang with C++17 support
- CMake 3.16+

## Build

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build -j"$(nproc)"
./build/computecore
```

## Current implementation

- `IComputeDevice`: abstract device contract.
- `CPUDevice`: host CPU information using `std::thread::hardware_concurrency`.
- `DeviceManager`: owns and enumerates registered compute devices.
- CLI: prints detected devices.

The reported hardware thread count is an OS/runtime hint, not a guaranteed physical-core count.

## Planned milestones

1. [x] CMake project and executable
2. [x] Device abstraction and CPU backend
3. [ ] Thread pool and task scheduler
4. [ ] Memory validation workloads
5. [ ] Compute correctness workloads
6. [ ] Benchmarking and regression analysis
7. [ ] Fault injection and diagnostic reports
8. [ ] Tests, sanitizers, profiling, CI
9. [ ] Optional CUDA backend (requires compatible NVIDIA GPU and CUDA toolkit)

## Engineering principles

- Prefer clear ownership and RAII.
- Keep backend-specific code behind interfaces.
- Make tests deterministic.
- Separate simulated faults from real hardware faults.
- Publish measured results with machine/compiler/build details.

## License

MIT. See [LICENSE](LICENSE).
