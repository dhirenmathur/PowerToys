#ifndef syntheticscale_analyticsdata_analyticsdata_runtime_h
#define syntheticscale_analyticsdata_analyticsdata_runtime_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct metric_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} metric_descriptor_00;

int analyticsdata_runtime_metric_00(const char* input, int mode);

typedef struct dataset_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} dataset_descriptor_01;

int analyticsdata_runtime_dataset_01(const char* input, int mode);

typedef struct experiment_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} experiment_descriptor_02;

int analyticsdata_runtime_experiment_02(const char* input, int mode);

typedef struct series_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} series_descriptor_03;

int analyticsdata_runtime_series_03(const char* input, int mode);

typedef struct forecast_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} forecast_descriptor_04;

int analyticsdata_runtime_forecast_04(const char* input, int mode);

typedef struct dashboard_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} dashboard_descriptor_05;

int analyticsdata_runtime_dashboard_05(const char* input, int mode);

typedef struct metric_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} metric_descriptor_06;

int analyticsdata_runtime_metric_06(const char* input, int mode);

typedef struct dataset_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} dataset_descriptor_07;

int analyticsdata_runtime_dataset_07(const char* input, int mode);

typedef struct experiment_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} experiment_descriptor_08;

int analyticsdata_runtime_experiment_08(const char* input, int mode);

typedef struct series_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} series_descriptor_09;

int analyticsdata_runtime_series_09(const char* input, int mode);

typedef struct forecast_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} forecast_descriptor_10;

int analyticsdata_runtime_forecast_10(const char* input, int mode);

typedef struct dashboard_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} dashboard_descriptor_11;

int analyticsdata_runtime_dashboard_11(const char* input, int mode);

typedef struct metric_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} metric_descriptor_12;

int analyticsdata_runtime_metric_12(const char* input, int mode);

typedef struct dataset_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} dataset_descriptor_13;

int analyticsdata_runtime_dataset_13(const char* input, int mode);

typedef struct experiment_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} experiment_descriptor_14;

int analyticsdata_runtime_experiment_14(const char* input, int mode);

typedef struct series_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} series_descriptor_15;

int analyticsdata_runtime_series_15(const char* input, int mode);

typedef struct forecast_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} forecast_descriptor_16;

int analyticsdata_runtime_forecast_16(const char* input, int mode);

#endif /* syntheticscale_analyticsdata_analyticsdata_runtime_h */
