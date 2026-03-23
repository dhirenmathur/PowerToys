#ifndef deviceinputlab_connector_07_capture_broker_deviceinputlab_connector_07_capture_broker_manifest_reader_20_h
#define deviceinputlab_connector_07_capture_broker_deviceinputlab_connector_07_capture_broker_manifest_reader_20_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct capture_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} capture_descriptor_00;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_capture_00(const char* input, int mode);

typedef struct driver_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} driver_descriptor_01;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_driver_01(const char* input, int mode);

typedef struct latency_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} latency_descriptor_02;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_latency_02(const char* input, int mode);

typedef struct probe_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} probe_descriptor_03;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_probe_03(const char* input, int mode);

typedef struct gesture_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} gesture_descriptor_04;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_gesture_04(const char* input, int mode);

typedef struct sequence_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} sequence_descriptor_05;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_sequence_05(const char* input, int mode);

typedef struct capture_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} capture_descriptor_06;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_capture_06(const char* input, int mode);

typedef struct driver_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} driver_descriptor_07;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_driver_07(const char* input, int mode);

typedef struct latency_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} latency_descriptor_08;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_latency_08(const char* input, int mode);

typedef struct probe_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} probe_descriptor_09;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_probe_09(const char* input, int mode);

typedef struct gesture_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} gesture_descriptor_10;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_gesture_10(const char* input, int mode);

typedef struct sequence_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} sequence_descriptor_11;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_sequence_11(const char* input, int mode);

typedef struct capture_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} capture_descriptor_12;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_capture_12(const char* input, int mode);

typedef struct driver_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} driver_descriptor_13;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_driver_13(const char* input, int mode);

typedef struct latency_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} latency_descriptor_14;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_latency_14(const char* input, int mode);

typedef struct probe_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} probe_descriptor_15;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_probe_15(const char* input, int mode);

typedef struct gesture_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} gesture_descriptor_16;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_gesture_16(const char* input, int mode);

typedef struct sequence_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} sequence_descriptor_17;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_sequence_17(const char* input, int mode);

typedef struct capture_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} capture_descriptor_18;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_capture_18(const char* input, int mode);

typedef struct driver_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} driver_descriptor_19;

int deviceinputlab_connector_07_capture_broker_manifest_reader_20_driver_19(const char* input, int mode);

#endif /* deviceinputlab_connector_07_capture_broker_deviceinputlab_connector_07_capture_broker_manifest_reader_20_h */
