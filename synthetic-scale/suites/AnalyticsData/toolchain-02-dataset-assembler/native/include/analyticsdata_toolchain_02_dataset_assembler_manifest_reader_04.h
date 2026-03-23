#ifndef analyticsdata_toolchain_02_dataset_assembler_analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_h
#define analyticsdata_toolchain_02_dataset_assembler_analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct dataset_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} dataset_descriptor_00;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_dataset_00(const char* input, int mode);

typedef struct experiment_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} experiment_descriptor_01;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_experiment_01(const char* input, int mode);

typedef struct series_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} series_descriptor_02;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_series_02(const char* input, int mode);

typedef struct forecast_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} forecast_descriptor_03;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_forecast_03(const char* input, int mode);

typedef struct dashboard_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} dashboard_descriptor_04;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_dashboard_04(const char* input, int mode);

typedef struct model_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} model_descriptor_05;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_model_05(const char* input, int mode);

typedef struct dataset_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} dataset_descriptor_06;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_dataset_06(const char* input, int mode);

typedef struct experiment_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} experiment_descriptor_07;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_experiment_07(const char* input, int mode);

typedef struct series_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} series_descriptor_08;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_series_08(const char* input, int mode);

typedef struct forecast_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} forecast_descriptor_09;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_forecast_09(const char* input, int mode);

typedef struct dashboard_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} dashboard_descriptor_10;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_dashboard_10(const char* input, int mode);

typedef struct model_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} model_descriptor_11;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_model_11(const char* input, int mode);

typedef struct dataset_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} dataset_descriptor_12;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_dataset_12(const char* input, int mode);

typedef struct experiment_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} experiment_descriptor_13;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_experiment_13(const char* input, int mode);

typedef struct series_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} series_descriptor_14;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_series_14(const char* input, int mode);

typedef struct forecast_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} forecast_descriptor_15;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_forecast_15(const char* input, int mode);

typedef struct dashboard_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} dashboard_descriptor_16;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_dashboard_16(const char* input, int mode);

typedef struct model_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} model_descriptor_17;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_model_17(const char* input, int mode);

typedef struct dataset_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} dataset_descriptor_18;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_dataset_18(const char* input, int mode);

typedef struct experiment_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} experiment_descriptor_19;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_experiment_19(const char* input, int mode);

typedef struct series_descriptor_20
{
    const char* name;
    int capacity;
    bool enabled;
} series_descriptor_20;

int analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_series_20(const char* input, int mode);

#endif /* analyticsdata_toolchain_02_dataset_assembler_analyticsdata_toolchain_02_dataset_assembler_manifest_reader_04_h */
