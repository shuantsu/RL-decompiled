/* class_141ecb1b0::vf2 @ 0x140eb3b00
 * name: class_141ecb1b0::vf2 (vtable); C name class_141ecb1b0__vf2
 * 125 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb3b19 sub_1403a8120
 *   0x140eb3b2c sub_1403a8120
 *   0x140eb3b35 sub_1404f6e00
 *   0x140eb3b3d class_141b72ed8::class_141b72ed8 (3)
 *   0x140eb3b57 sub_1403a6970
 *   0x140eb3b6a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d58888 g_141d58888 stored
 *   0x141ecb1b0 g_141ecb1b0 stored
 * class: class_141ecb1b0 (slot 2, overrides class_141d58888::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ecb1b0 vtable_141ecb1b0 [code]
 * interface:
 *   signature: i64@rax class_141ecb1b0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecb1b0; /* likely: a class, its layout is in types.h */

// 0x140eb3b00 class_141ecb1b0__vf2 (125 bytes)
// likely: the result (heuristic)
struct class_141ecb1b0 *class_141ecb1b0__vf2(struct class_141ecb1b0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141ecb1b0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141d58888;
    sub_1403a8120(this);
    sub_1404f6e00((void *)this + 96);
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
