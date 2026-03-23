#ifndef searchindexing_toolchain_02_audit_toolkit_searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_h
#define searchindexing_toolchain_02_audit_toolkit_searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct catalog_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} catalog_descriptor_00;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_catalog_00(const char* input, int mode);

typedef struct segment_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} segment_descriptor_01;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_segment_01(const char* input, int mode);

typedef struct shard_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_02;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_shard_02(const char* input, int mode);

typedef struct ranking_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_03;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_ranking_03(const char* input, int mode);

typedef struct crawler_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} crawler_descriptor_04;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_crawler_04(const char* input, int mode);

typedef struct corpus_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} corpus_descriptor_05;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_corpus_05(const char* input, int mode);

typedef struct catalog_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} catalog_descriptor_06;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_catalog_06(const char* input, int mode);

typedef struct segment_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} segment_descriptor_07;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_segment_07(const char* input, int mode);

typedef struct shard_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_08;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_shard_08(const char* input, int mode);

typedef struct ranking_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_09;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_ranking_09(const char* input, int mode);

typedef struct crawler_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} crawler_descriptor_10;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_crawler_10(const char* input, int mode);

typedef struct corpus_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} corpus_descriptor_11;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_corpus_11(const char* input, int mode);

typedef struct catalog_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} catalog_descriptor_12;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_catalog_12(const char* input, int mode);

typedef struct segment_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} segment_descriptor_13;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_segment_13(const char* input, int mode);

typedef struct shard_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_14;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_shard_14(const char* input, int mode);

typedef struct ranking_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_15;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_ranking_15(const char* input, int mode);

typedef struct crawler_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} crawler_descriptor_16;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_crawler_16(const char* input, int mode);

typedef struct corpus_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} corpus_descriptor_17;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_corpus_17(const char* input, int mode);

typedef struct catalog_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} catalog_descriptor_18;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_catalog_18(const char* input, int mode);

typedef struct segment_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} segment_descriptor_19;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_segment_19(const char* input, int mode);

typedef struct shard_descriptor_20
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_20;

int searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_shard_20(const char* input, int mode);

#endif /* searchindexing_toolchain_02_audit_toolkit_searchindexing_toolchain_02_audit_toolkit_manifest_reader_20_h */
