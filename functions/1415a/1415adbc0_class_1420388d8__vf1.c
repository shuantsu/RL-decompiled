/* class_1420388d8::vf1 @ 0x1415adbc0
 * name: class_1420388d8::vf1 (vtable); C name class_1420388d8__vf1
 * 132 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415adbeb sub_141650600
 *   0x1415adbf2 sub_141650390
 *   0x1415adbfa class_142036b00::class_142036b00 (2)
 *   0x1415adc18 (indirect)
 *   0x1415adc31 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420388d8 (slot 1, overrides class_142036b00::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x1420388d8 vtable_1420388d8 [code]
 * interface:
 *   signature: i64@rax class_1420388d8__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420388d8; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

// 0x1415adbc0 class_1420388d8__vf1 (132 bytes)
// likely: the result (heuristic)
struct class_1420388d8 *class_1420388d8__vf1(struct class_1420388d8 *this, uint8_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = this->f0x60_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 96);
        } else {
            sub_141650600((void *)this + 96);
        }
    }
    class_142036b00__ctor_2((struct class_142036b00 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
