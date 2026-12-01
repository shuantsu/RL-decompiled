/* class_141ecdc68::vf2 @ 0x140eb41e0
 * name: class_141ecdc68::vf2 (vtable); C name class_141ecdc68__vf2
 * 97 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb41f9 sub_1403a8120
 *   0x140eb4201 class_141a8a730::class_141a8a730 (23)
 *   0x140eb421b sub_1403a6970
 *   0x140eb422e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ecdc68 g_141ecdc68 stored
 * class: class_141ecdc68 (slot 2, overrides class_141ecd9f0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ecdc68 vtable_141ecdc68 [code]
 * interface:
 *   signature: i64@rax class_141ecdc68__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecdc68; /* likely: a class, its layout is in types.h */

// 0x140eb41e0 class_141ecdc68__vf2 (97 bytes)
// likely: the result (heuristic)
struct class_141ecdc68 *class_141ecdc68__vf2(struct class_141ecdc68 *this, uint8_t a2)
{
    this->vt = (void *)&g_141ecdc68;
    sub_1403a8120(this);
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
