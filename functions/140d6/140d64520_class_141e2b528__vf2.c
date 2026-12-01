/* class_141e2b528::vf2 @ 0x140d64520
 * name: class_141e2b528::vf2 (vtable); C name class_141e2b528__vf2
 * 108 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d64544 sub_1403a8120
 *   0x140d6454c class_141d89a80::class_141d89a80
 *   0x140d64566 sub_1403a6970
 *   0x140d64579 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2b528 g_141e2b528 stored
 *   0x141e2b7f0 g_141e2b7f0 stored
 * class: class_141e2b528 (slot 2, overrides class_141d89a80::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e2b528 vtable_141e2b528 [code]
 * interface:
 *   signature: i64@rax class_141e2b528__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2b528; /* likely: a class, its layout is in types.h */

// 0x140d64520 class_141e2b528__vf2 (108 bytes)
// likely: the result (heuristic)
struct class_141e2b528 *class_141e2b528__vf2(struct class_141e2b528 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e2b528;
    this->class_141a608a0_base.vt = (void *)&g_141e2b7f0;
    sub_1403a8120(this);
    class_141d89a80__ctor((struct class_141d89a80 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
