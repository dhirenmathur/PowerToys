#ifndef compliancedsc_connector_07_baseline_broker_compliancedsc_connector_07_baseline_broker_manifest_reader_20_h
#define compliancedsc_connector_07_baseline_broker_compliancedsc_connector_07_baseline_broker_manifest_reader_20_h

#include <stdint.h>
#include <stdbool.h>

typedef struct pack_runtime_record
{
    const char* key;
    int severity;
    int revision;
} pack_runtime_record;

typedef struct state_descriptor_00
{
    const char* name;
    int capacity;
    bool enabled;
} state_descriptor_00;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_state_00(const char* input, int mode);

typedef struct evidence_descriptor_01
{
    const char* name;
    int capacity;
    bool enabled;
} evidence_descriptor_01;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_evidence_01(const char* input, int mode);

typedef struct report_descriptor_02
{
    const char* name;
    int capacity;
    bool enabled;
} report_descriptor_02;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_report_02(const char* input, int mode);

typedef struct remediation_descriptor_03
{
    const char* name;
    int capacity;
    bool enabled;
} remediation_descriptor_03;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_remediation_03(const char* input, int mode);

typedef struct template_descriptor_04
{
    const char* name;
    int capacity;
    bool enabled;
} template_descriptor_04;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_template_04(const char* input, int mode);

typedef struct control_descriptor_05
{
    const char* name;
    int capacity;
    bool enabled;
} control_descriptor_05;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_control_05(const char* input, int mode);

typedef struct state_descriptor_06
{
    const char* name;
    int capacity;
    bool enabled;
} state_descriptor_06;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_state_06(const char* input, int mode);

typedef struct evidence_descriptor_07
{
    const char* name;
    int capacity;
    bool enabled;
} evidence_descriptor_07;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_evidence_07(const char* input, int mode);

typedef struct report_descriptor_08
{
    const char* name;
    int capacity;
    bool enabled;
} report_descriptor_08;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_report_08(const char* input, int mode);

typedef struct remediation_descriptor_09
{
    const char* name;
    int capacity;
    bool enabled;
} remediation_descriptor_09;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_remediation_09(const char* input, int mode);

typedef struct template_descriptor_10
{
    const char* name;
    int capacity;
    bool enabled;
} template_descriptor_10;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_template_10(const char* input, int mode);

typedef struct control_descriptor_11
{
    const char* name;
    int capacity;
    bool enabled;
} control_descriptor_11;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_control_11(const char* input, int mode);

typedef struct state_descriptor_12
{
    const char* name;
    int capacity;
    bool enabled;
} state_descriptor_12;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_state_12(const char* input, int mode);

typedef struct evidence_descriptor_13
{
    const char* name;
    int capacity;
    bool enabled;
} evidence_descriptor_13;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_evidence_13(const char* input, int mode);

typedef struct report_descriptor_14
{
    const char* name;
    int capacity;
    bool enabled;
} report_descriptor_14;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_report_14(const char* input, int mode);

typedef struct remediation_descriptor_15
{
    const char* name;
    int capacity;
    bool enabled;
} remediation_descriptor_15;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_remediation_15(const char* input, int mode);

typedef struct template_descriptor_16
{
    const char* name;
    int capacity;
    bool enabled;
} template_descriptor_16;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_template_16(const char* input, int mode);

typedef struct control_descriptor_17
{
    const char* name;
    int capacity;
    bool enabled;
} control_descriptor_17;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_control_17(const char* input, int mode);

typedef struct state_descriptor_18
{
    const char* name;
    int capacity;
    bool enabled;
} state_descriptor_18;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_state_18(const char* input, int mode);

typedef struct evidence_descriptor_19
{
    const char* name;
    int capacity;
    bool enabled;
} evidence_descriptor_19;

int compliancedsc_connector_07_baseline_broker_manifest_reader_20_evidence_19(const char* input, int mode);

#endif /* compliancedsc_connector_07_baseline_broker_compliancedsc_connector_07_baseline_broker_manifest_reader_20_h */
