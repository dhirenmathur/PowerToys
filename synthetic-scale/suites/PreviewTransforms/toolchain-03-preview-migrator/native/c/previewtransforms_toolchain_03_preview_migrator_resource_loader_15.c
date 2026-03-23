#include "previewtransforms_toolchain_03_preview_migrator_resource_loader_15.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>

static int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(const char* value, int seed)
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_document_00(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 0);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_canvas_01(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 1);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_page_02(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 2);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_transform_03(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 3);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_render_04(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 4);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_asset_05(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 5);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_document_06(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 6);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_canvas_07(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 7);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_page_08(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 8);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_transform_09(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 9);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_render_10(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 10);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_asset_11(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 11);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_document_12(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 12);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_canvas_13(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 13);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_page_14(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 14);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_transform_15(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 15);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_render_16(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 16);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_asset_17(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 17);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_document_18(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 18);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_canvas_19(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 19);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_page_20(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 20);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_transform_21(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 21);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_render_22(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 22);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_asset_23(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 23);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_document_24(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 24);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_canvas_25(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 25);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_page_26(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 26);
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

int previewtransforms_toolchain_03_preview_migrator_resource_loader_15_transform_27(const char* input, int mode)
{
    int score = 0;
    if (input == NULL)
    {
        return mode;
    }
    score = previewtransforms_toolchain_03_preview_migrator_resource_loader_15_fold(input, mode + 27);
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

