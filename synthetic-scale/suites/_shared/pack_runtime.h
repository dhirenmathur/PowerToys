#ifndef synthetic_scale_shared_pack_runtime_h
#define synthetic_scale_shared_pack_runtime_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct runtime_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} runtime_descriptor_00;

int pack_runtime_runtime_00(const char* input, int mode);

typedef struct shared_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} shared_descriptor_01;

int pack_runtime_shared_01(const char* input, int mode);

typedef struct telemetry_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} telemetry_descriptor_02;

int pack_runtime_telemetry_02(const char* input, int mode);

typedef struct contracts_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} contracts_descriptor_03;

int pack_runtime_contracts_03(const char* input, int mode);

typedef struct binding_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} binding_descriptor_04;

int pack_runtime_binding_04(const char* input, int mode);

typedef struct snapshot_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} snapshot_descriptor_05;

int pack_runtime_snapshot_05(const char* input, int mode);

typedef struct runtime_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} runtime_descriptor_06;

int pack_runtime_runtime_06(const char* input, int mode);

typedef struct shared_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} shared_descriptor_07;

int pack_runtime_shared_07(const char* input, int mode);

typedef struct telemetry_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} telemetry_descriptor_08;

int pack_runtime_telemetry_08(const char* input, int mode);

typedef struct contracts_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} contracts_descriptor_09;

int pack_runtime_contracts_09(const char* input, int mode);

typedef struct binding_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} binding_descriptor_10;

int pack_runtime_binding_10(const char* input, int mode);

typedef struct snapshot_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} snapshot_descriptor_11;

int pack_runtime_snapshot_11(const char* input, int mode);

typedef struct runtime_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} runtime_descriptor_12;

int pack_runtime_runtime_12(const char* input, int mode);

typedef struct shared_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} shared_descriptor_13;

int pack_runtime_shared_13(const char* input, int mode);

typedef struct telemetry_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} telemetry_descriptor_14;

int pack_runtime_telemetry_14(const char* input, int mode);

typedef struct contracts_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} contracts_descriptor_15;

int pack_runtime_contracts_15(const char* input, int mode);

typedef struct binding_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} binding_descriptor_16;

int pack_runtime_binding_16(const char* input, int mode);

typedef struct snapshot_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} snapshot_descriptor_17;

int pack_runtime_snapshot_17(const char* input, int mode);

typedef struct runtime_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} runtime_descriptor_18;

int pack_runtime_runtime_18(const char* input, int mode);

#endif /* synthetic_scale_shared_pack_runtime_h */
