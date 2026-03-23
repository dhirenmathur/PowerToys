#include "deviceinputlab_connector_07_capture_broker_manifest_reader_12.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>

static int deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(const char* value, int seed)
{
    int result = seed;
    if (value == NULL)
    {
        return result;
    }
    for (size_t index = 0; value[index] != 0; ++index)
    {
        result += (int)value[index] + (int)index;
    }
    return result;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_capture_00(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 0);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_driver_01(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 1);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_latency_02(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 2);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_probe_03(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 3);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_gesture_04(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 4);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_sequence_05(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 5);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_capture_06(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 6);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_driver_07(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 7);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_latency_08(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 8);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_probe_09(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 9);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_gesture_10(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 10);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_sequence_11(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 11);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_capture_12(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 12);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_driver_13(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 13);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_latency_14(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 14);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_probe_15(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 15);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_gesture_16(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 16);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_sequence_17(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 17);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_capture_18(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 18);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_driver_19(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 19);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_latency_20(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 20);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_probe_21(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 21);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_gesture_22(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 22);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_sequence_23(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 23);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_capture_24(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 24);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

int deviceinputlab_connector_07_capture_broker_manifest_reader_12_driver_25(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_connector_07_capture_broker_manifest_reader_12_fold(input, mode + 25);
    for (int pass = 0; pass < 6; ++pass)
    {
        score += (pass * 3) + mode;
        if ((score % 5) == 0)
        {
            score += pass + (int)strlen(input);
        }
        else
        {
            score -= pass;
        }
    }
    return score;
}

