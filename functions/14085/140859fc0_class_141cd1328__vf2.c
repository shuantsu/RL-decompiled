/* class_141cd1328::vf2 @ 0x140859fc0
 * name: class_141cd1328::vf2 (vtable); C name class_141cd1328__vf2
 * 116 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140859fd9 sub_1403a8120
 *   0x140859fec sub_1403a8120
 *   0x140859ff4 class_141c80a20::class_141c80a20
 *   0x14085a00e sub_1403a6970
 *   0x14085a021 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c81ac0 g_141c81ac0 stored
 *   0x141cd1328 g_141cd1328 stored
 * class: class_141cd1328 (slot 2, overrides class_141c81ac0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cd1328 vtable_141cd1328 [code]
 * interface:
 *   signature: i64@rax class_141cd1328__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd1328; /* likely: a class, its layout is in types.h */

// 0x140859fc0 class_141cd1328__vf2 (116 bytes)
// likely: the result (heuristic)
struct class_141cd1328 *class_141cd1328__vf2(struct class_141cd1328 *this, uint8_t a2)
{
    this->vt = (void *)&g_141cd1328;
    sub_1403a8120(this);
    this->vt = (void *)&g_141c81ac0;
    sub_1403a8120(this);
    class_141c80a20__ctor((struct class_141c80a20 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
