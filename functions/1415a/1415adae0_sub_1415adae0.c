/* sub_1415adae0 @ 0x1415adae0
 * 104 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415adb00 sub_141650600
 *   0x1415adb07 sub_141650390
 *   0x1415adb24 sub_141650600
 *   0x1415adb36 sub_141650390
 * tail calls:
 *   class_142036b00::class_142036b00 (2)
 *   class_142036b00::class_142036b00 (2)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415adae0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142036b00; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x80_32 */

// 0x1415adae0 sub_1415adae0 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1415adae0(struct class_142036b00 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x80_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 128);
        } else {
            sub_141650600((void *)a1 + 128);
        }
    }
    v2 = a1->f0x60_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) != 0) {
            sub_141650600((void *)a1 + 96);
            class_142036b00__ctor_2(a1); return;
        }
        sub_141650390((void *)a1 + 96);
    }
    class_142036b00__ctor_2(a1); return;
}
