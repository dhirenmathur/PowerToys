#ifndef remotecollab_toolchain_04_presence_toolkit_remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_h
#define remotecollab_toolchain_04_presence_toolkit_remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct broker_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} broker_descriptor_00;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_broker_00(const char* input, int mode);

typedef struct channel_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_01;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_channel_01(const char* input, int mode);

typedef struct state_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} state_descriptor_02;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_state_02(const char* input, int mode);

typedef struct meeting_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} meeting_descriptor_03;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_meeting_03(const char* input, int mode);

typedef struct relay_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} relay_descriptor_04;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_relay_04(const char* input, int mode);

typedef struct cursor_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} cursor_descriptor_05;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_cursor_05(const char* input, int mode);

typedef struct broker_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} broker_descriptor_06;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_broker_06(const char* input, int mode);

typedef struct channel_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_07;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_channel_07(const char* input, int mode);

typedef struct state_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} state_descriptor_08;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_state_08(const char* input, int mode);

typedef struct meeting_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} meeting_descriptor_09;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_meeting_09(const char* input, int mode);

typedef struct relay_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} relay_descriptor_10;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_relay_10(const char* input, int mode);

typedef struct cursor_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} cursor_descriptor_11;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_cursor_11(const char* input, int mode);

typedef struct broker_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} broker_descriptor_12;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_broker_12(const char* input, int mode);

typedef struct channel_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_13;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_channel_13(const char* input, int mode);

typedef struct state_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} state_descriptor_14;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_state_14(const char* input, int mode);

typedef struct meeting_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} meeting_descriptor_15;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_meeting_15(const char* input, int mode);

typedef struct relay_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} relay_descriptor_16;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_relay_16(const char* input, int mode);

typedef struct cursor_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} cursor_descriptor_17;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_cursor_17(const char* input, int mode);

typedef struct broker_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} broker_descriptor_18;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_broker_18(const char* input, int mode);

typedef struct channel_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_19;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_channel_19(const char* input, int mode);

typedef struct state_descriptor_20
{
    const char* name;
    int capacity;
    bool enabled;
} state_descriptor_20;

int remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_state_20(const char* input, int mode);

#endif /* remotecollab_toolchain_04_presence_toolkit_remotecollab_toolchain_04_presence_toolkit_manifest_reader_12_h */
