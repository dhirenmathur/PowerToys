#ifndef deviceinputlab_toolchain_03_probe_migrator_deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_h
#define deviceinputlab_toolchain_03_probe_migrator_deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct controller_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} controller_descriptor_00;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_controller_00(const char* input, int mode);

typedef struct sensor_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} sensor_descriptor_01;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_sensor_01(const char* input, int mode);

typedef struct bus_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} bus_descriptor_02;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_bus_02(const char* input, int mode);

typedef struct signal_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} signal_descriptor_03;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_signal_03(const char* input, int mode);

typedef struct capture_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} capture_descriptor_04;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_capture_04(const char* input, int mode);

typedef struct driver_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} driver_descriptor_05;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_driver_05(const char* input, int mode);

typedef struct controller_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} controller_descriptor_06;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_controller_06(const char* input, int mode);

typedef struct sensor_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} sensor_descriptor_07;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_sensor_07(const char* input, int mode);

typedef struct bus_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} bus_descriptor_08;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_bus_08(const char* input, int mode);

typedef struct signal_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} signal_descriptor_09;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_signal_09(const char* input, int mode);

typedef struct capture_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} capture_descriptor_10;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_capture_10(const char* input, int mode);

typedef struct driver_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} driver_descriptor_11;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_driver_11(const char* input, int mode);

typedef struct controller_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} controller_descriptor_12;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_controller_12(const char* input, int mode);

typedef struct sensor_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} sensor_descriptor_13;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_sensor_13(const char* input, int mode);

typedef struct bus_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} bus_descriptor_14;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_bus_14(const char* input, int mode);

typedef struct signal_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} signal_descriptor_15;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_signal_15(const char* input, int mode);

typedef struct capture_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} capture_descriptor_16;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_capture_16(const char* input, int mode);

typedef struct driver_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} driver_descriptor_17;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_driver_17(const char* input, int mode);

typedef struct controller_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} controller_descriptor_18;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_controller_18(const char* input, int mode);

typedef struct sensor_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} sensor_descriptor_19;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_sensor_19(const char* input, int mode);

typedef struct bus_descriptor_20
{
    const char* name;
    int capacity;
    bool enabled;
} bus_descriptor_20;

int deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_bus_20(const char* input, int mode);

#endif /* deviceinputlab_toolchain_03_probe_migrator_deviceinputlab_toolchain_03_probe_migrator_manifest_reader_12_h */
