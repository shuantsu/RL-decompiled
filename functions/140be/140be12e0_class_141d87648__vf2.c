/* class_141d87648::vf2 @ 0x140be12e0
 * name: class_141d87648::vf2 (vtable); C name class_141d87648__vf2
 * 120 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be1304 sub_1403a8120
 *   0x140be1310 sub_140bdc910
 *   0x140be1318 class_141d873a0::class_141d873a0 (2)
 *   0x140be1332 sub_1403a6970
 *   0x140be1345 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d87648 g_141d87648 stored
 *   0x141d878e8 g_141d878e8 stored
 * class: class_141d87648 (slot 2, overrides class_141d873a0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d87648 vtable_141d87648 [code]
 * interface:
 *   signature: i64@rax class_141d87648__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d87648; /* likely: a class, its layout is in types.h */

// 0x140be12e0 class_141d87648__vf2 (120 bytes)
// likely: the result (heuristic)
struct class_141d87648 *class_141d87648__vf2(struct class_141d87648 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d87648;
    this->class_141c070c0_base.vt = (void *)&g_141d878e8;
    sub_1403a8120(this);
    sub_140bdc910((void *)this + 296);
    class_141d873a0__ctor_2((struct class_141d873a0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
