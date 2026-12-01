/* class_14201a978::vf2 @ 0x1414dac00
 * name: class_14201a978::vf2 (vtable); C name class_14201a978__vf2
 * 110 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dac24 class_14201a638::class_14201a638 (2)
 *   0x1414dac42 (indirect)
 *   0x1414dac5b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a848 g_14201a848 stored
 *   0x14201a8d0 g_14201a8d0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201a978 (slot 2, overrides class_14201a758::vf2; also inherited by 27 classes) [likely]
 * vtable slots:
 *   slot 2 of 0x14201a978 vtable_14201a978 [code]
 *   slot 2 of 0x14201aaa8 vtable_14201aaa8 [code]
 *   slot 2 of 0x14201ab30 vtable_14201ab30 [code]
 *   slot 2 of 0x14201b850 vtable_14201b850 [code]
 *   slot 2 of 0x14201bb10 vtable_14201bb10 [code]
 *   slot 2 of 0x14201bd80 vtable_14201bd80 [code]
 *   slot 2 of 0x14201c028 vtable_14201c028 [code]
 *   slot 2 of 0x14201c7e0 vtable_14201c7e0 [code]
 *   slot 2 of 0x14201cea0 vtable_14201cea0 [code]
 *   slot 2 of 0x14201d110 vtable_14201d110 [code]
 *   slot 2 of 0x14201d338 vtable_14201d338 [code]
 *   slot 2 of 0x14201d5a8 vtable_14201d5a8 [code]
 *   slot 2 of 0x14201d7d0 vtable_14201d7d0 [code]
 *   slot 2 of 0x14201da40 vtable_14201da40 [code]
 *   slot 2 of 0x14201de50 vtable_14201de50 [code]
 *   slot 2 of 0x14201e390 vtable_14201e390 [code]
 * interface:
 *   signature: i64@rax class_14201a978__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a978; /* likely: a class, its layout is in types.h */

// 0x1414dac00 class_14201a978__vf2 (110 bytes)
// likely: the result (heuristic)
struct class_14201a978 *class_14201a978__vf2(struct class_14201a978 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_14201a848;
    this->class_14201a6b0_base.vt = (void *)&g_14201a8d0;
    class_14201a638__ctor_2((struct class_14201a638 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v1 = *(ptr_u *)&g_14251f348;
            VCALL(v1, 12)(v1, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
