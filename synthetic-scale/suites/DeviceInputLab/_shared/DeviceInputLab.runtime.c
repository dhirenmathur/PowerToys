#include "deviceinputlab_runtime.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>

static int deviceinputlab_runtime_fold(const char* value, int seed)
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

int deviceinputlab_runtime_device_00(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_runtime_fold(input, mode + 0);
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

int deviceinputlab_runtime_input_01(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_runtime_fold(input, mode + 1);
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

int deviceinputlab_runtime_controller_02(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_runtime_fold(input, mode + 2);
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

int deviceinputlab_runtime_sensor_03(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_runtime_fold(input, mode + 3);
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

int deviceinputlab_runtime_bus_04(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_runtime_fold(input, mode + 4);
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

int deviceinputlab_runtime_signal_05(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_runtime_fold(input, mode + 5);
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

int deviceinputlab_runtime_device_06(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_runtime_fold(input, mode + 6);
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

int deviceinputlab_runtime_input_07(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_runtime_fold(input, mode + 7);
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

int deviceinputlab_runtime_controller_08(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_runtime_fold(input, mode + 8);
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

int deviceinputlab_runtime_sensor_09(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = deviceinputlab_runtime_fold(input, mode + 9);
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

