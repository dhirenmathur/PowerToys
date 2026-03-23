#ifndef deploymentinstaller_toolchain_01_installer_forge_deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_h
#define deploymentinstaller_toolchain_01_installer_forge_deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct installer_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} installer_descriptor_00;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_installer_00(const char* input, int mode);

typedef struct package_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} package_descriptor_01;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_package_01(const char* input, int mode);

typedef struct upgrade_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} upgrade_descriptor_02;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_upgrade_02(const char* input, int mode);

typedef struct bundle_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} bundle_descriptor_03;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_bundle_03(const char* input, int mode);

typedef struct migration_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} migration_descriptor_04;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_migration_04(const char* input, int mode);

typedef struct feed_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} feed_descriptor_05;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_feed_05(const char* input, int mode);

typedef struct installer_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} installer_descriptor_06;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_installer_06(const char* input, int mode);

typedef struct package_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} package_descriptor_07;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_package_07(const char* input, int mode);

typedef struct upgrade_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} upgrade_descriptor_08;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_upgrade_08(const char* input, int mode);

typedef struct bundle_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} bundle_descriptor_09;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_bundle_09(const char* input, int mode);

typedef struct migration_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} migration_descriptor_10;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_migration_10(const char* input, int mode);

typedef struct feed_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} feed_descriptor_11;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_feed_11(const char* input, int mode);

typedef struct installer_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} installer_descriptor_12;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_installer_12(const char* input, int mode);

typedef struct package_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} package_descriptor_13;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_package_13(const char* input, int mode);

typedef struct upgrade_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} upgrade_descriptor_14;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_upgrade_14(const char* input, int mode);

typedef struct bundle_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} bundle_descriptor_15;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_bundle_15(const char* input, int mode);

typedef struct migration_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} migration_descriptor_16;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_migration_16(const char* input, int mode);

typedef struct feed_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} feed_descriptor_17;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_feed_17(const char* input, int mode);

typedef struct installer_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} installer_descriptor_18;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_installer_18(const char* input, int mode);

typedef struct package_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} package_descriptor_19;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_package_19(const char* input, int mode);

typedef struct upgrade_descriptor_20
{
    const char* name;
    int capacity;
    bool enabled;
} upgrade_descriptor_20;

int deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_upgrade_20(const char* input, int mode);

#endif /* deploymentinstaller_toolchain_01_installer_forge_deploymentinstaller_toolchain_01_installer_forge_manifest_reader_04_h */
