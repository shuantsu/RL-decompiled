/* class_141bbf860::vf2 @ 0x1404c6680
 * name: class_141bbf860::vf2 (vtable); C name class_141bbf860__vf2
 * 128 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c6699 sub_1403a8120
 *   0x1404c66ac sub_1403a8120
 *   0x1404c66b8 sub_1402d35a0
 *   0x1404c66c0 class_141bb8ae0::class_141bb8ae0
 *   0x1404c66da sub_1403a6970
 *   0x1404c66ed void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bbf540 g_141bbf540 stored
 *   0x141bbf860 g_141bbf860 stored
 * class: class_141bbf860 (slot 2, overrides class_141bbf540::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bbf860 vtable_141bbf860 [code]
 * interface:
 *   signature: i64@rax class_141bbf860__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbf860; /* likely: a class, its layout is in types.h */

// 0x1404c6680 class_141bbf860__vf2 (128 bytes)
// likely: the result (heuristic)
struct class_141bbf860 *class_141bbf860__vf2(struct class_141bbf860 *this, uint8_t a2)
{
    this->vt = (void *)&g_141bbf860;
    sub_1403a8120(this);
    this->vt = (void *)&g_141bbf540;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 192);
    class_141bb8ae0__ctor((struct class_141bb8ae0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
