#ifndef deploymentinstaller_connector_07_package_broker_deploymentinstaller_connector_07_package_broker_manifest_reader_12_h
#define deploymentinstaller_connector_07_package_broker_deploymentinstaller_connector_07_package_broker_manifest_reader_12_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct channel_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_00;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_channel_00(const char* input, int mode);

typedef struct manifest_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_01;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_manifest_01(const char* input, int mode);

typedef struct layout_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} layout_descriptor_02;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_layout_02(const char* input, int mode);

typedef struct bootstrap_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} bootstrap_descriptor_03;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_bootstrap_03(const char* input, int mode);

typedef struct repair_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} repair_descriptor_04;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_repair_04(const char* input, int mode);

typedef struct archive_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} archive_descriptor_05;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_archive_05(const char* input, int mode);

typedef struct channel_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_06;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_channel_06(const char* input, int mode);

typedef struct manifest_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_07;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_manifest_07(const char* input, int mode);

typedef struct layout_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} layout_descriptor_08;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_layout_08(const char* input, int mode);

typedef struct bootstrap_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} bootstrap_descriptor_09;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_bootstrap_09(const char* input, int mode);

typedef struct repair_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} repair_descriptor_10;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_repair_10(const char* input, int mode);

typedef struct archive_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} archive_descriptor_11;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_archive_11(const char* input, int mode);

typedef struct channel_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_12;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_channel_12(const char* input, int mode);

typedef struct manifest_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_13;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_manifest_13(const char* input, int mode);

typedef struct layout_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} layout_descriptor_14;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_layout_14(const char* input, int mode);

typedef struct bootstrap_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} bootstrap_descriptor_15;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_bootstrap_15(const char* input, int mode);

typedef struct repair_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} repair_descriptor_16;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_repair_16(const char* input, int mode);

typedef struct archive_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} archive_descriptor_17;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_archive_17(const char* input, int mode);

typedef struct channel_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} channel_descriptor_18;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_channel_18(const char* input, int mode);

typedef struct manifest_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_19;

int deploymentinstaller_connector_07_package_broker_manifest_reader_12_manifest_19(const char* input, int mode);

#endif /* deploymentinstaller_connector_07_package_broker_deploymentinstaller_connector_07_package_broker_manifest_reader_12_h */
