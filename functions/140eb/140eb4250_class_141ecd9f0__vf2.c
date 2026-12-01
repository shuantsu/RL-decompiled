/* class_141ecd9f0::vf2 @ 0x140eb4250
 * name: class_141ecd9f0::vf2 (vtable); C name class_141ecd9f0__vf2
 * 78 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb425f class_141a8a730::class_141a8a730 (23)
 *   0x140eb4278 sub_1403a6970
 *   0x140eb428b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ecd9f0 (slot 2, overrides class_141a8a730::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ecd9f0 vtable_141ecd9f0 [code]
 * interface:
 *   signature: i64@rax class_141ecd9f0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecd9f0; /* likely: a class, its layout is in types.h */

// 0x140eb4250 class_141ecd9f0__vf2 (78 bytes)
// likely: the result (heuristic)
struct class_141ecd9f0 *class_141ecd9f0__vf2(struct class_141ecd9f0 *this, uint8_t a2)
{
    class_141a8a730__ctor_23((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
