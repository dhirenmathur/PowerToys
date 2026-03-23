#ifndef legacytoolchain_connector_07_replay_bridge_legacytoolchain_connector_07_replay_bridge_manifest_reader_20_h
#define legacytoolchain_connector_07_replay_bridge_legacytoolchain_connector_07_replay_bridge_manifest_reader_20_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct converter_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} converter_descriptor_00;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_converter_00(const char* input, int mode);

typedef struct replay_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} replay_descriptor_01;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_replay_01(const char* input, int mode);

typedef struct archive_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} archive_descriptor_02;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_archive_02(const char* input, int mode);

typedef struct manifest_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_03;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_manifest_03(const char* input, int mode);

typedef struct shim_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} shim_descriptor_04;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_shim_04(const char* input, int mode);

typedef struct batch_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} batch_descriptor_05;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_batch_05(const char* input, int mode);

typedef struct converter_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} converter_descriptor_06;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_converter_06(const char* input, int mode);

typedef struct replay_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} replay_descriptor_07;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_replay_07(const char* input, int mode);

typedef struct archive_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} archive_descriptor_08;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_archive_08(const char* input, int mode);

typedef struct manifest_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_09;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_manifest_09(const char* input, int mode);

typedef struct shim_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} shim_descriptor_10;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_shim_10(const char* input, int mode);

typedef struct batch_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} batch_descriptor_11;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_batch_11(const char* input, int mode);

typedef struct converter_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} converter_descriptor_12;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_converter_12(const char* input, int mode);

typedef struct replay_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} replay_descriptor_13;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_replay_13(const char* input, int mode);

typedef struct archive_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} archive_descriptor_14;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_archive_14(const char* input, int mode);

typedef struct manifest_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_15;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_manifest_15(const char* input, int mode);

typedef struct shim_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} shim_descriptor_16;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_shim_16(const char* input, int mode);

typedef struct batch_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} batch_descriptor_17;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_batch_17(const char* input, int mode);

typedef struct converter_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} converter_descriptor_18;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_converter_18(const char* input, int mode);

typedef struct replay_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} replay_descriptor_19;

int legacytoolchain_connector_07_replay_bridge_manifest_reader_20_replay_19(const char* input, int mode);

#endif /* legacytoolchain_connector_07_replay_bridge_legacytoolchain_connector_07_replay_bridge_manifest_reader_20_h */
