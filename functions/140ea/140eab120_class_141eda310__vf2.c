/* class_141eda310::vf2 @ 0x140eab120
 * name: class_141eda310::vf2 (vtable); C name class_141eda310__vf2
 * 78 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eab12f class_141eda310::class_141eda310 (2)
 *   0x140eab148 sub_1403a6970
 *   0x140eab15b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eda310 (slot 2, overrides class_141ed9a88::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eda310 vtable_141eda310 [code]
 * interface:
 *   signature: i64@rax class_141eda310__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eda310; /* likely: a class, its layout is in types.h */

// 0x140eab120 class_141eda310__vf2 (78 bytes)
// likely: the result (heuristic)
struct class_141eda310 *class_141eda310__vf2(struct class_141eda310 *this, uint8_t a2)
{
    class_141eda310__ctor_2(this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
