#ifndef searchindexing_toolchain_04_replay_migrator_searchindexing_toolchain_04_replay_migrator_manifest_reader_04_h
#define searchindexing_toolchain_04_replay_migrator_searchindexing_toolchain_04_replay_migrator_manifest_reader_04_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct shard_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_00;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_shard_00(const char* input, int mode);

typedef struct ranking_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_01;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_ranking_01(const char* input, int mode);

typedef struct crawler_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} crawler_descriptor_02;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_crawler_02(const char* input, int mode);

typedef struct corpus_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} corpus_descriptor_03;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_corpus_03(const char* input, int mode);

typedef struct graph_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} graph_descriptor_04;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_graph_04(const char* input, int mode);

typedef struct signal_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} signal_descriptor_05;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_signal_05(const char* input, int mode);

typedef struct shard_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_06;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_shard_06(const char* input, int mode);

typedef struct ranking_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_07;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_ranking_07(const char* input, int mode);

typedef struct crawler_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} crawler_descriptor_08;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_crawler_08(const char* input, int mode);

typedef struct corpus_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} corpus_descriptor_09;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_corpus_09(const char* input, int mode);

typedef struct graph_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} graph_descriptor_10;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_graph_10(const char* input, int mode);

typedef struct signal_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} signal_descriptor_11;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_signal_11(const char* input, int mode);

typedef struct shard_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_12;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_shard_12(const char* input, int mode);

typedef struct ranking_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_13;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_ranking_13(const char* input, int mode);

typedef struct crawler_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} crawler_descriptor_14;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_crawler_14(const char* input, int mode);

typedef struct corpus_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} corpus_descriptor_15;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_corpus_15(const char* input, int mode);

typedef struct graph_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} graph_descriptor_16;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_graph_16(const char* input, int mode);

typedef struct signal_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} signal_descriptor_17;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_signal_17(const char* input, int mode);

typedef struct shard_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} shard_descriptor_18;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_shard_18(const char* input, int mode);

typedef struct ranking_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} ranking_descriptor_19;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_ranking_19(const char* input, int mode);

typedef struct crawler_descriptor_20
{
    const char* name;
    int capacity;
    bool enabled;
} crawler_descriptor_20;

int searchindexing_toolchain_04_replay_migrator_manifest_reader_04_crawler_20(const char* input, int mode);

#endif /* searchindexing_toolchain_04_replay_migrator_searchindexing_toolchain_04_replay_migrator_manifest_reader_04_h */
