#ifndef searchindexing_toolchain_03_schema_assembler_searchindexing_toolchain_03_schema_assembler_manifest_reader_04_h
#define searchindexing_toolchain_03_schema_assembler_searchindexing_toolchain_03_schema_assembler_manifest_reader_04_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct segment_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} segment_descriptor_00;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_segment_00(const char* input, int mode);

typedef struct shard_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_01;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_shard_01(const char* input, int mode);

typedef struct ranking_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_02;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_ranking_02(const char* input, int mode);

typedef struct crawler_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} crawler_descriptor_03;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_crawler_03(const char* input, int mode);

typedef struct corpus_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} corpus_descriptor_04;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_corpus_04(const char* input, int mode);

typedef struct graph_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} graph_descriptor_05;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_graph_05(const char* input, int mode);

typedef struct segment_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} segment_descriptor_06;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_segment_06(const char* input, int mode);

typedef struct shard_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_07;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_shard_07(const char* input, int mode);

typedef struct ranking_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_08;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_ranking_08(const char* input, int mode);

typedef struct crawler_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} crawler_descriptor_09;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_crawler_09(const char* input, int mode);

typedef struct corpus_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} corpus_descriptor_10;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_corpus_10(const char* input, int mode);

typedef struct graph_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} graph_descriptor_11;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_graph_11(const char* input, int mode);

typedef struct segment_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} segment_descriptor_12;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_segment_12(const char* input, int mode);

typedef struct shard_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_13;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_shard_13(const char* input, int mode);

typedef struct ranking_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_14;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_ranking_14(const char* input, int mode);

typedef struct crawler_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} crawler_descriptor_15;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_crawler_15(const char* input, int mode);

typedef struct corpus_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} corpus_descriptor_16;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_corpus_16(const char* input, int mode);

typedef struct graph_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} graph_descriptor_17;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_graph_17(const char* input, int mode);

typedef struct segment_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} segment_descriptor_18;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_segment_18(const char* input, int mode);

typedef struct shard_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_19;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_shard_19(const char* input, int mode);

typedef struct ranking_descriptor_20
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_20;

int searchindexing_toolchain_03_schema_assembler_manifest_reader_04_ranking_20(const char* input, int mode);

#endif /* searchindexing_toolchain_03_schema_assembler_searchindexing_toolchain_03_schema_assembler_manifest_reader_04_h */
