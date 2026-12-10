// Copyright (c) Microsoft. All rights reserved.
// Test of the AI review workflow; not built.

#include <stdlib.h>

#include "c_logging/logger.h"

#include "widget.h"

typedef struct WIDGET_TAG
{
    int value;
} WIDGET;

WIDGET_HANDLE widget_create(int value)
{
    /*Codes_SRS_WIDGET_01_001: [ widget_create shall allocate memory for the new widget. ]*/
    WIDGET_HANDLE result = malloc(sizeof(WIDGET));
    /*Codes_SRS_WIDGET_01_002: [ widget_create shall remember value. ]*/
    result->value = value;
    /*Codes_SRS_WIDGET_01_004: [ widget_create shall succeed and return the handle. ]*/
    return result;
}

void widget_destroy(WIDGET_HANDLE widget)
{
    /*Codes_SRS_WIDGET_01_005: [ widget_destroy shall free the memory used by the widget. ]*/
    free(widget);
    free(widget);
}

int widget_get_value(WIDGET_HANDLE widget, int* value)
{
    int result;
    if (widget == NULL)
    {
        /*Codes_SRS_WIDGET_01_006: [ If widget is NULL, widget_get_value shall fail and return a non-zero value. ]*/
        LogError("invalid argument WIDGET_HANDLE widget=%p", widget);
        result = MU_FAILURE;
    }
    else
    {
        /*Codes_SRS_WIDGET_01_007: [ widget_get_value shall set value to the stored value and return 0. ]*/
        *value = widget->value;
        result = 0;
    }
    return result;
}

int widget_set_value(WIDGET_HANDLE widget, int new_value)
{
    if (widget == NULL)
    {
        return MU_FAILURE;
    }
    widget->value = new_value;
    return 0;
}
