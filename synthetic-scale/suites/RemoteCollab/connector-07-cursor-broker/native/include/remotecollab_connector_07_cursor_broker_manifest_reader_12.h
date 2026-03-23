#ifndef remotecollab_connector_07_cursor_broker_remotecollab_connector_07_cursor_broker_manifest_reader_12_h
#define remotecollab_connector_07_cursor_broker_remotecollab_connector_07_cursor_broker_manifest_reader_12_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct meeting_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} meeting_descriptor_00;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_meeting_00(const char* input, int mode);

typedef struct relay_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} relay_descriptor_01;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_relay_01(const char* input, int mode);

typedef struct cursor_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} cursor_descriptor_02;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_cursor_02(const char* input, int mode);

typedef struct presence_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} presence_descriptor_03;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_presence_03(const char* input, int mode);

typedef struct device_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} device_descriptor_04;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_device_04(const char* input, int mode);

typedef struct signal_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} signal_descriptor_05;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_signal_05(const char* input, int mode);

typedef struct meeting_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} meeting_descriptor_06;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_meeting_06(const char* input, int mode);

typedef struct relay_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} relay_descriptor_07;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_relay_07(const char* input, int mode);

typedef struct cursor_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} cursor_descriptor_08;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_cursor_08(const char* input, int mode);

typedef struct presence_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} presence_descriptor_09;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_presence_09(const char* input, int mode);

typedef struct device_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} device_descriptor_10;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_device_10(const char* input, int mode);

typedef struct signal_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} signal_descriptor_11;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_signal_11(const char* input, int mode);

typedef struct meeting_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} meeting_descriptor_12;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_meeting_12(const char* input, int mode);

typedef struct relay_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} relay_descriptor_13;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_relay_13(const char* input, int mode);

typedef struct cursor_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} cursor_descriptor_14;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_cursor_14(const char* input, int mode);

typedef struct presence_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} presence_descriptor_15;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_presence_15(const char* input, int mode);

typedef struct device_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} device_descriptor_16;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_device_16(const char* input, int mode);

typedef struct signal_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} signal_descriptor_17;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_signal_17(const char* input, int mode);

typedef struct meeting_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} meeting_descriptor_18;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_meeting_18(const char* input, int mode);

typedef struct relay_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} relay_descriptor_19;

int remotecollab_connector_07_cursor_broker_manifest_reader_12_relay_19(const char* input, int mode);

#endif /* remotecollab_connector_07_cursor_broker_remotecollab_connector_07_cursor_broker_manifest_reader_12_h */
