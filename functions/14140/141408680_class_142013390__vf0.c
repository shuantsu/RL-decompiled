/* class_142013390::vf0 @ 0x141408680
 * name: class_142013390::vf0 (vtable); C name class_142013390__vf0
 * 135 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141408698 sub_141408aa0
 *   0x1414086ab (indirect)
 *   0x1414086d1 (indirect)
 *   0x1414086ef void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142013390 (slot 0, overrides class_141dfd8a0::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142013390 vtable_142013390 [code]
 * interface:
 *   signature: i64@rax class_142013390__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013390; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

// 0x141408680 class_142013390__vf0 (135 bytes)
// likely: the result (heuristic)
struct class_142013390 *class_142013390__vf0(struct class_142013390 *this, uint8_t a2)
{
    void *v1, *v2;

    sub_141408aa0((void *)this + 80);
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, this->f0x50_64) /* likely */;
    this->vt = (void *)&g_141dfd8a0;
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
