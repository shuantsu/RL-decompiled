/* class_141cd1d00::vf2 @ 0x14085a3f0
 * name: class_141cd1d00::vf2 (vtable); C name class_141cd1d00__vf2
 * 135 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085a409 sub_1403a8120
 *   0x14085a41c sub_1403a8120
 *   0x14085a42f sub_1403a8120
 *   0x14085a437 class_141c80a20::class_141c80a20
 *   0x14085a451 sub_1403a6970
 *   0x14085a464 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c81ac0 g_141c81ac0 stored
 *   0x141cd19c8 g_141cd19c8 stored
 *   0x141cd1d00 g_141cd1d00 stored
 * class: class_141cd1d00 (slot 2, overrides class_141cd19c8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cd1d00 vtable_141cd1d00 [code]
 * interface:
 *   signature: i64@rax class_141cd1d00__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd1d00; /* likely: a class, its layout is in types.h */

// 0x14085a3f0 class_141cd1d00__vf2 (135 bytes)
// likely: the result (heuristic)
struct class_141cd1d00 *class_141cd1d00__vf2(struct class_141cd1d00 *this, uint8_t a2)
{
    this->vt = (void *)&g_141cd1d00;
    sub_1403a8120(this);
    this->vt = (void *)&g_141cd19c8;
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
