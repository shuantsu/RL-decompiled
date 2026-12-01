/* class_141d67378::vf2 @ 0x140b9e100
 * name: class_141d67378::vf2 (vtable); C name class_141d67378__vf2
 * 128 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9e119 sub_1403a8120
 *   0x140b9e125 sub_1402d35a0
 *   0x140b9e138 sub_1403a8120
 *   0x140b9e140 class_141b72ed8::class_141b72ed8 (3)
 *   0x140b9e15a sub_1403a6970
 *   0x140b9e16d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d67090 g_141d67090 stored
 *   0x141d67378 g_141d67378 stored
 * class: class_141d67378 (slot 2, overrides class_141d67090::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d67378 vtable_141d67378 [code]
 * interface:
 *   signature: i64@rax class_141d67378__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67378; /* likely: a class, its layout is in types.h */

// 0x140b9e100 class_141d67378__vf2 (128 bytes)
// likely: the result (heuristic)
struct class_141d67378 *class_141d67378__vf2(struct class_141d67378 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d67378;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 168);
    this->vt = (void *)&g_141d67090;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
