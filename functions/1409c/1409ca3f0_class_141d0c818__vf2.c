/* class_141d0c818::vf2 @ 0x1409ca3f0
 * name: class_141d0c818::vf2 (vtable); C name class_141d0c818__vf2
 * 109 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ca409 sub_1403a8120
 *   0x1409ca415 sub_1402d3400
 *   0x1409ca41d class_141ca7620::class_141ca7620 (7)
 *   0x1409ca437 sub_1403a6970
 *   0x1409ca44a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d0c818 g_141d0c818 stored
 * class: class_141d0c818 (slot 2, overrides class_141d0b870::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d0c818 vtable_141d0c818 [code]
 * interface:
 *   signature: i64@rax class_141d0c818__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0c818; /* likely: a class, its layout is in types.h */

// 0x1409ca3f0 class_141d0c818__vf2 (109 bytes)
// likely: the result (heuristic)
struct class_141d0c818 *class_141d0c818__vf2(struct class_141d0c818 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d0c818;
    sub_1403a8120(this);
    sub_1402d3400((void *)this + 168);
    class_141ca7620__ctor_7((struct class_141ca7620 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
