/* class_141eb2e38::vf2 @ 0x140eb0c20
 * name: class_141eb2e38::vf2 (vtable); C name class_141eb2e38__vf2
 * 130 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb0c39 sub_1403a8120
 *   0x140eb0c4c sub_1403a8120
 *   0x140eb0c59 sub_14030ad50
 *   0x140eb0c62 class_141a8a730::class_141a8a730 (17)
 *   0x140eb0c7c sub_1403a6970
 *   0x140eb0c8f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb2a50 g_141eb2a50 stored
 *   0x141eb2e38 g_141eb2e38 stored
 * class: class_141eb2e38 (slot 2, overrides class_141eb2a50::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eb2e38 vtable_141eb2e38 [code]
 * interface:
 *   signature: i64@rax class_141eb2e38__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb2e38; /* likely: a class, its layout is in types.h */

// 0x140eb0c20 class_141eb2e38__vf2 (130 bytes)
// likely: the result (heuristic)
struct class_141eb2e38 *class_141eb2e38__vf2(struct class_141eb2e38 *this, uint8_t a2)
{
    this->vt = (void *)&g_141eb2e38;
    sub_1403a8120(this);
    this->vt = (void *)&g_141eb2a50;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 232);
    class_141a8a730__ctor_17((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
