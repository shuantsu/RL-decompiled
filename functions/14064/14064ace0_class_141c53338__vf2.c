/* class_141c53338::vf2 @ 0x14064ace0
 * name: class_141c53338::vf2 (vtable); C name class_141c53338__vf2
 * 147 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064ad04 sub_1403a8120
 *   0x14064ad20 sub_140324820
 *   0x14064ad33 class_141a8a730::class_141a8a730 (14)
 *   0x14064ad4d sub_1403a6970
 *   0x14064ad60 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c53338 g_141c53338 stored
 *   0x141c535f0 g_141c535f0 stored
 * class: class_141c53338 (slot 2, overrides class_141c52f60::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c53338 vtable_141c53338 [code]
 * interface:
 *   signature: i64@rax class_141c53338__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c53338; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0xa0_64, f0xa8_64 */

// 0x14064ace0 class_141c53338__vf2 (147 bytes)
// likely: the result (heuristic)
struct class_141c53338 *class_141c53338__vf2(struct class_141c53338 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141c53338;
    this->f0x70_64 = (uint64_t)&g_141c535f0;
    sub_1403a8120(this);
    this->f0xa8_64 = 0;
    v1 = this->f0xa0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xa0_64 = 0;
    }
    class_141a8a730__ctor_14((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
