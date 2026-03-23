#ifndef legacytoolchain_toolchain_02_migration_assembler_legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_h
#define legacytoolchain_toolchain_02_migration_assembler_legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct migration_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} migration_descriptor_00;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_migration_00(const char* input, int mode);

typedef struct compatibility_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} compatibility_descriptor_01;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_compatibility_01(const char* input, int mode);

typedef struct bridge_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} bridge_descriptor_02;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_bridge_02(const char* input, int mode);

typedef struct adapter_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} adapter_descriptor_03;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_adapter_03(const char* input, int mode);

typedef struct script_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} script_descriptor_04;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_script_04(const char* input, int mode);

typedef struct converter_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} converter_descriptor_05;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_converter_05(const char* input, int mode);

typedef struct migration_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} migration_descriptor_06;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_migration_06(const char* input, int mode);

typedef struct compatibility_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} compatibility_descriptor_07;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_compatibility_07(const char* input, int mode);

typedef struct bridge_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} bridge_descriptor_08;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_bridge_08(const char* input, int mode);

typedef struct adapter_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} adapter_descriptor_09;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_adapter_09(const char* input, int mode);

typedef struct script_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} script_descriptor_10;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_script_10(const char* input, int mode);

typedef struct converter_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} converter_descriptor_11;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_converter_11(const char* input, int mode);

typedef struct migration_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} migration_descriptor_12;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_migration_12(const char* input, int mode);

typedef struct compatibility_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} compatibility_descriptor_13;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_compatibility_13(const char* input, int mode);

typedef struct bridge_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} bridge_descriptor_14;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_bridge_14(const char* input, int mode);

typedef struct adapter_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} adapter_descriptor_15;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_adapter_15(const char* input, int mode);

typedef struct script_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} script_descriptor_16;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_script_16(const char* input, int mode);

typedef struct converter_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} converter_descriptor_17;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_converter_17(const char* input, int mode);

typedef struct migration_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} migration_descriptor_18;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_migration_18(const char* input, int mode);

typedef struct compatibility_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} compatibility_descriptor_19;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_compatibility_19(const char* input, int mode);

typedef struct bridge_descriptor_20
{
    const char* name;
    int capacity;
    bool enabled;
} bridge_descriptor_20;

int legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_bridge_20(const char* input, int mode);

#endif /* legacytoolchain_toolchain_02_migration_assembler_legacytoolchain_toolchain_02_migration_assembler_manifest_reader_20_h */
