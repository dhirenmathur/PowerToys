#ifndef remotecollab_toolchain_02_session_assembler_remotecollab_toolchain_02_session_assembler_manifest_reader_20_h
#define remotecollab_toolchain_02_session_assembler_remotecollab_toolchain_02_session_assembler_manifest_reader_20_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct session_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} session_descriptor_00;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_session_00(const char* input, int mode);

typedef struct overlay_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} overlay_descriptor_01;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_overlay_01(const char* input, int mode);

typedef struct broker_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} broker_descriptor_02;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_broker_02(const char* input, int mode);

typedef struct channel_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_03;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_channel_03(const char* input, int mode);

typedef struct state_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} state_descriptor_04;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_state_04(const char* input, int mode);

typedef struct meeting_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} meeting_descriptor_05;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_meeting_05(const char* input, int mode);

typedef struct session_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} session_descriptor_06;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_session_06(const char* input, int mode);

typedef struct overlay_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} overlay_descriptor_07;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_overlay_07(const char* input, int mode);

typedef struct broker_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} broker_descriptor_08;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_broker_08(const char* input, int mode);

typedef struct channel_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_09;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_channel_09(const char* input, int mode);

typedef struct state_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} state_descriptor_10;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_state_10(const char* input, int mode);

typedef struct meeting_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} meeting_descriptor_11;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_meeting_11(const char* input, int mode);

typedef struct session_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} session_descriptor_12;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_session_12(const char* input, int mode);

typedef struct overlay_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} overlay_descriptor_13;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_overlay_13(const char* input, int mode);

typedef struct broker_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} broker_descriptor_14;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_broker_14(const char* input, int mode);

typedef struct channel_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_15;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_channel_15(const char* input, int mode);

typedef struct state_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} state_descriptor_16;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_state_16(const char* input, int mode);

typedef struct meeting_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} meeting_descriptor_17;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_meeting_17(const char* input, int mode);

typedef struct session_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} session_descriptor_18;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_session_18(const char* input, int mode);

typedef struct overlay_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} overlay_descriptor_19;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_overlay_19(const char* input, int mode);

typedef struct broker_descriptor_20
{
    const char* name;
    int capacity;
    bool enabled;
} broker_descriptor_20;

int remotecollab_toolchain_02_session_assembler_manifest_reader_20_broker_20(const char* input, int mode);

#endif /* remotecollab_toolchain_02_session_assembler_remotecollab_toolchain_02_session_assembler_manifest_reader_20_h */
