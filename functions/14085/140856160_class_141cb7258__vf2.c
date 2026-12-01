/* class_141cb7258::vf2 @ 0x140856160
 * name: class_141cb7258::vf2 (vtable); C name class_141cb7258__vf2
 * 97 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140856179 sub_1403a8120
 *   0x140856181 class_141a8a730::class_141a8a730 (15)
 *   0x14085619b sub_1403a6970
 *   0x1408561ae void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cb7258 g_141cb7258 stored
 * class: class_141cb7258 (slot 2, overrides class_141cb6f60::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cb7258 vtable_141cb7258 [code]
 * interface:
 *   signature: i64@rax class_141cb7258__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb7258; /* likely: a class, its layout is in types.h */

// 0x140856160 class_141cb7258__vf2 (97 bytes)
// likely: the result (heuristic)
struct class_141cb7258 *class_141cb7258__vf2(struct class_141cb7258 *this, uint8_t a2)
{
    this->vt = (void *)&g_141cb7258;
    sub_1403a8120(this);
    class_141a8a730__ctor_15((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
