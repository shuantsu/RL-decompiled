/* class_141b77788::vf2 @ 0x1403c7600
 * name: class_141b77788::vf2 (vtable); C name class_141b77788__vf2
 * 116 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c7619 sub_1403a8120
 *   0x1403c762c sub_1403a8120
 *   0x1403c7634 class_141a8b970::class_141a8b970 (2)
 *   0x1403c764e sub_1403a6970
 *   0x1403c7661 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b77418 g_141b77418 stored
 *   0x141b77788 g_141b77788 stored
 * class: class_141b77788 (slot 2, overrides class_141b77418::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b77788 vtable_141b77788 [code]
 * interface:
 *   signature: i64@rax class_141b77788__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b77788; /* likely: a class, its layout is in types.h */

// 0x1403c7600 class_141b77788__vf2 (116 bytes)
// likely: the result (heuristic)
struct class_141b77788 *class_141b77788__vf2(struct class_141b77788 *this, uint8_t a2)
{
    this->vt = (void *)&g_141b77788;
    sub_1403a8120(this);
    this->vt = (void *)&g_141b77418;
    sub_1403a8120(this);
    class_141a8b970__ctor_2((struct class_141a8b970 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
