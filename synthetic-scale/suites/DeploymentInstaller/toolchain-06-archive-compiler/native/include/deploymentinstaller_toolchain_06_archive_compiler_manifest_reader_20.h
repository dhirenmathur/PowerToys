#ifndef deploymentinstaller_toolchain_06_archive_compiler_deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_h
#define deploymentinstaller_toolchain_06_archive_compiler_deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct feed_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} feed_descriptor_00;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_feed_00(const char* input, int mode);

typedef struct channel_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_01;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_channel_01(const char* input, int mode);

typedef struct manifest_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_02;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_manifest_02(const char* input, int mode);

typedef struct layout_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} layout_descriptor_03;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_layout_03(const char* input, int mode);

typedef struct bootstrap_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} bootstrap_descriptor_04;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_bootstrap_04(const char* input, int mode);

typedef struct repair_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} repair_descriptor_05;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_repair_05(const char* input, int mode);

typedef struct feed_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} feed_descriptor_06;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_feed_06(const char* input, int mode);

typedef struct channel_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_07;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_channel_07(const char* input, int mode);

typedef struct manifest_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_08;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_manifest_08(const char* input, int mode);

typedef struct layout_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} layout_descriptor_09;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_layout_09(const char* input, int mode);

typedef struct bootstrap_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} bootstrap_descriptor_10;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_bootstrap_10(const char* input, int mode);

typedef struct repair_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} repair_descriptor_11;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_repair_11(const char* input, int mode);

typedef struct feed_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} feed_descriptor_12;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_feed_12(const char* input, int mode);

typedef struct channel_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_13;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_channel_13(const char* input, int mode);

typedef struct manifest_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_14;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_manifest_14(const char* input, int mode);

typedef struct layout_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} layout_descriptor_15;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_layout_15(const char* input, int mode);

typedef struct bootstrap_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} bootstrap_descriptor_16;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_bootstrap_16(const char* input, int mode);

typedef struct repair_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} repair_descriptor_17;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_repair_17(const char* input, int mode);

typedef struct feed_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} feed_descriptor_18;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_feed_18(const char* input, int mode);

typedef struct channel_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_19;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_channel_19(const char* input, int mode);

typedef struct manifest_descriptor_20
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_20;

int deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_manifest_20(const char* input, int mode);

#endif /* deploymentinstaller_toolchain_06_archive_compiler_deploymentinstaller_toolchain_06_archive_compiler_manifest_reader_20_h */
