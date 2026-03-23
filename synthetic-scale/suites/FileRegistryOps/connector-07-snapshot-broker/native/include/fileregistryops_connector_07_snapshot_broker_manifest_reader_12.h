#ifndef fileregistryops_connector_07_snapshot_broker_fileregistryops_connector_07_snapshot_broker_manifest_reader_12_h
#define fileregistryops_connector_07_snapshot_broker_fileregistryops_connector_07_snapshot_broker_manifest_reader_12_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct manifest_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_00;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_manifest_00(const char* input, int mode);

typedef struct rule_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} rule_descriptor_01;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_rule_01(const char* input, int mode);

typedef struct snapshot_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} snapshot_descriptor_02;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_snapshot_02(const char* input, int mode);

typedef struct operation_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} operation_descriptor_03;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_operation_03(const char* input, int mode);

typedef struct catalog_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} catalog_descriptor_04;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_catalog_04(const char* input, int mode);

typedef struct directive_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} directive_descriptor_05;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_directive_05(const char* input, int mode);

typedef struct manifest_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_06;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_manifest_06(const char* input, int mode);

typedef struct rule_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} rule_descriptor_07;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_rule_07(const char* input, int mode);

typedef struct snapshot_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} snapshot_descriptor_08;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_snapshot_08(const char* input, int mode);

typedef struct operation_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} operation_descriptor_09;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_operation_09(const char* input, int mode);

typedef struct catalog_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} catalog_descriptor_10;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_catalog_10(const char* input, int mode);

typedef struct directive_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} directive_descriptor_11;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_directive_11(const char* input, int mode);

typedef struct manifest_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_12;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_manifest_12(const char* input, int mode);

typedef struct rule_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} rule_descriptor_13;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_rule_13(const char* input, int mode);

typedef struct snapshot_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} snapshot_descriptor_14;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_snapshot_14(const char* input, int mode);

typedef struct operation_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} operation_descriptor_15;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_operation_15(const char* input, int mode);

typedef struct catalog_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} catalog_descriptor_16;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_catalog_16(const char* input, int mode);

typedef struct directive_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} directive_descriptor_17;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_directive_17(const char* input, int mode);

typedef struct manifest_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} manifest_descriptor_18;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_manifest_18(const char* input, int mode);

typedef struct rule_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} rule_descriptor_19;

int fileregistryops_connector_07_snapshot_broker_manifest_reader_12_rule_19(const char* input, int mode);

#endif /* fileregistryops_connector_07_snapshot_broker_fileregistryops_connector_07_snapshot_broker_manifest_reader_12_h */
