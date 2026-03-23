#ifndef analyticsdata_toolchain_04_metrics_toolkit_analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_h
#define analyticsdata_toolchain_04_metrics_toolkit_analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct series_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} series_descriptor_00;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_series_00(const char* input, int mode);

typedef struct forecast_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} forecast_descriptor_01;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_forecast_01(const char* input, int mode);

typedef struct dashboard_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} dashboard_descriptor_02;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_dashboard_02(const char* input, int mode);

typedef struct model_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} model_descriptor_03;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_model_03(const char* input, int mode);

typedef struct baseline_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} baseline_descriptor_04;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_baseline_04(const char* input, int mode);

typedef struct signal_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} signal_descriptor_05;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_signal_05(const char* input, int mode);

typedef struct series_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} series_descriptor_06;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_series_06(const char* input, int mode);

typedef struct forecast_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} forecast_descriptor_07;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_forecast_07(const char* input, int mode);

typedef struct dashboard_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} dashboard_descriptor_08;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_dashboard_08(const char* input, int mode);

typedef struct model_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} model_descriptor_09;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_model_09(const char* input, int mode);

typedef struct baseline_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} baseline_descriptor_10;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_baseline_10(const char* input, int mode);

typedef struct signal_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} signal_descriptor_11;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_signal_11(const char* input, int mode);

typedef struct series_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} series_descriptor_12;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_series_12(const char* input, int mode);

typedef struct forecast_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} forecast_descriptor_13;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_forecast_13(const char* input, int mode);

typedef struct dashboard_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} dashboard_descriptor_14;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_dashboard_14(const char* input, int mode);

typedef struct model_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} model_descriptor_15;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_model_15(const char* input, int mode);

typedef struct baseline_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} baseline_descriptor_16;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_baseline_16(const char* input, int mode);

typedef struct signal_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} signal_descriptor_17;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_signal_17(const char* input, int mode);

typedef struct series_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} series_descriptor_18;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_series_18(const char* input, int mode);

typedef struct forecast_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} forecast_descriptor_19;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_forecast_19(const char* input, int mode);

typedef struct dashboard_descriptor_20
{
    const char* name;
    int capacity;
    bool enabled;
} dashboard_descriptor_20;

int analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_dashboard_20(const char* input, int mode);

#endif /* analyticsdata_toolchain_04_metrics_toolkit_analyticsdata_toolchain_04_metrics_toolkit_manifest_reader_12_h */
