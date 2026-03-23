#ifndef syntheticscale_searchindexing_searchindexing_runtime_h
#define syntheticscale_searchindexing_searchindexing_runtime_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct query_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} query_descriptor_00;

int searchindexing_runtime_query_00(const char* input, int mode);

typedef struct catalog_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} catalog_descriptor_01;

int searchindexing_runtime_catalog_01(const char* input, int mode);

typedef struct segment_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} segment_descriptor_02;

int searchindexing_runtime_segment_02(const char* input, int mode);

typedef struct shard_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_03;

int searchindexing_runtime_shard_03(const char* input, int mode);

typedef struct ranking_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_04;

int searchindexing_runtime_ranking_04(const char* input, int mode);

typedef struct crawler_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} crawler_descriptor_05;

int searchindexing_runtime_crawler_05(const char* input, int mode);

typedef struct query_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} query_descriptor_06;

int searchindexing_runtime_query_06(const char* input, int mode);

typedef struct catalog_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} catalog_descriptor_07;

int searchindexing_runtime_catalog_07(const char* input, int mode);

typedef struct segment_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} segment_descriptor_08;

int searchindexing_runtime_segment_08(const char* input, int mode);

typedef struct shard_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_09;

int searchindexing_runtime_shard_09(const char* input, int mode);

typedef struct ranking_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_10;

int searchindexing_runtime_ranking_10(const char* input, int mode);

typedef struct crawler_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} crawler_descriptor_11;

int searchindexing_runtime_crawler_11(const char* input, int mode);

typedef struct query_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} query_descriptor_12;

int searchindexing_runtime_query_12(const char* input, int mode);

typedef struct catalog_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} catalog_descriptor_13;

int searchindexing_runtime_catalog_13(const char* input, int mode);

typedef struct segment_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} segment_descriptor_14;

int searchindexing_runtime_segment_14(const char* input, int mode);

typedef struct shard_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_15;

int searchindexing_runtime_shard_15(const char* input, int mode);

typedef struct ranking_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_16;

int searchindexing_runtime_ranking_16(const char* input, int mode);

#endif /* syntheticscale_searchindexing_searchindexing_runtime_h */
