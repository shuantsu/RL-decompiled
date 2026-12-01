/* class_14201e078::vf2 @ 0x1414dc1b0
 * name: class_14201e078::vf2 (vtable); C name class_14201e078__vf2
 * 110 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dc1d4 class_14201a638::class_14201a638 (2)
 *   0x1414dc1f2 (indirect)
 *   0x1414dc20b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a848 g_14201a848 stored
 *   0x14201a8d0 g_14201a8d0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201e078 (slot 2, overrides class_14201a978::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x14201e078 vtable_14201e078 [code]
 * interface:
 *   signature: i64@rax class_14201e078__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201e078; /* likely: a class, its layout is in types.h */

// 0x1414dc1b0 class_14201e078__vf2 (110 bytes)
// likely: the result (heuristic)
struct class_14201e078 *class_14201e078__vf2(struct class_14201e078 *this, uint8_t a2)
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
