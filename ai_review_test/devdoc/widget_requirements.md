# widget requirements

## Overview

`widget` stores one integer value. It is a test of the AI review workflow and is not built.

## Exposed API

```c
typedef struct WIDGET_TAG* WIDGET_HANDLE;

MOCKABLE_FUNCTION(, WIDGET_HANDLE, widget_create, int, value);
MOCKABLE_FUNCTION(, void, widget_destroy, WIDGET_HANDLE, widget);
MOCKABLE_FUNCTION(, int, widget_get_value, WIDGET_HANDLE, widget, int*, value);
```

### widget_create

```c
MOCKABLE_FUNCTION(, WIDGET_HANDLE, widget_create, int, value);
```

`widget_create` creates a widget.

**SRS_WIDGET_01_001: [** `widget_create` shall allocate memory for the new widget. **]**

**SRS_WIDGET_01_002: [** `widget_create` shall remember `value`. **]**

**SRS_WIDGET_01_003: [** If any error occurs, `widget_create` shall log an error and fail. **]**

**SRS_WIDGET_01_004: [** `widget_create` shall succeed and return the handle. **]**

### widget_destroy

```c
MOCKABLE_FUNCTION(, void, widget_destroy, WIDGET_HANDLE, widget);
```

**SRS_WIDGET_01_005: [** `widget_destroy` shall free the memory used by the widget. **]**

### widget_get_value

```c
MOCKABLE_FUNCTION(, int, widget_get_value, WIDGET_HANDLE, widget, int*, value);
```

**SRS_WIDGET_01_006: [** If `widget` is `NULL`, `widget_get_value` shall fail and return a non-zero value. **]**

**SRS_WIDGET_01_007: [** `widget_get_value` shall set `value` to the stored value and return 0. **]**