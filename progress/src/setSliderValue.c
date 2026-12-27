typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { s32 a, b, c, d; } Q;
typedef struct { char p0[0x170]; O *owner; char p1[0x5EC-0x174]; char element[0x30]; Q rect; char p2[0x6C0-0x62C]; s32 value; s32 center; char p3[4]; f32 scale; } S;
void setElementRect(void *, Q *, s32, s32);

/* Sets a slider's value: moves its element to the matching offset (keeping the
 * rect's width), stores the value and tells the owner it changed. */
void setSliderValue(S *slider, s32 value) {
    s32 offset = value * slider->scale;
    Q rect;
    s32 width;

    if (value == slider->value) return;
    rect = slider->rect;
    width = rect.c - rect.a;
    rect.a = slider->center + offset - (width >> 1);
    rect.c = rect.a + width;
    setElementRect(slider->element, &rect, width, offset);
    slider->value = value;
    if (slider->owner) slider->owner->vt[18].f((char *)slider->owner + slider->owner->vt[18].d, slider);
}
