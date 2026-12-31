// What a form of TightOS needs to show a page: its picture, and its mouse and keys.

#pragma once

#include <WebKit/WKBase.h>
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

enum {
    kWKViewModifierShift = 1 << 0,
    kWKViewModifierControl = 1 << 1,
    kWKViewModifierAlt = 1 << 2,
    kWKViewModifierMeta = 1 << 3,
};

typedef enum { kWKViewMouseDown, kWKViewMouseUp, kWKViewMouseMove } WKViewMouseEventType;

// Left, middle and right. kWKViewNoButton for a move without a button.
typedef enum { kWKViewNoButton = -1, kWKViewLeftButton = 0, kWKViewMiddleButton = 1, kWKViewRightButton = 2 } WKViewMouseButton;

typedef struct {
    WKViewMouseEventType type;
    WKViewMouseButton button;
    unsigned buttons; // The buttons that are down: 1 left, 2 right, 4 middle.
    int x, y; // In the view.
    int screenX, screenY;
    int clickCount;
    unsigned modifiers;
} WKViewMouseEvent;

typedef struct {
    int x, y;
    int screenX, screenY;
    float ticksX, ticksY; // Steps of the wheel, positive to the left and up.
    unsigned modifiers;
} WKViewWheelEvent;

typedef struct {
    bool down;
    int virtualKey; // A virtual key code of Windows, which pages see as keyCode.
    const char* text; // UTF-8, what the key types, or an empty string.
    const char* key; // The "key" of the page, "a" or "Enter".
    const char* code; // The "code" of the page, "KeyA" or "Enter".
    unsigned modifiers;
    bool autoRepeat;
    bool keypad;
} WKViewKeyEvent;

WK_EXPORT void WKViewSendMouseEvent(WKViewRef, const WKViewMouseEvent*);
WK_EXPORT void WKViewSendWheelEvent(WKViewRef, const WKViewWheelEvent*);
WK_EXPORT void WKViewSendKeyEvent(WKViewRef, const WKViewKeyEvent*);

// Draws the page into pixels of 32 bits, 0x00RRGGBB, of the size of the view.
WK_EXPORT void WKViewPaint(WKViewRef, void* pixels, int width, int height, int bytesPerRow);

// Does the work that is waiting on the main thread. A form calls this from a timer.
WK_EXPORT void WKViewRunLoopCycle(void);

#ifdef __cplusplus
}
#endif
