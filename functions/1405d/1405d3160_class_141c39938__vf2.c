/* class_141c39938::vf2 @ 0x1405d3160
 * name: class_141c39938::vf2 (vtable); C name class_141c39938__vf2
 * 194 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d317e sub_1403a8120
 *   0x1405d3198 sub_140324820
 *   0x1405d31b1 sub_1403a8120
 *   0x1405d31c9 sub_140324820
 *   0x1405d31d8 class_141c33ea0::class_141c33ea0
 *   0x1405d31f2 sub_1403a6970
 *   0x1405d320a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c344f0 g_141c344f0 stored
 *   0x141c39938 g_141c39938 stored
 * class: class_141c39938 (slot 2, overrides class_141c344f0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c39938 vtable_141c39938 [code]
 * interface:
 *   signature: i64@rax class_141c39938__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c39938; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_64, f0x158_64, f0x160_64 */

// 0x1405d3160 class_141c39938__vf2 (194 bytes)
// likely: the result (heuristic)
struct class_141c39938 *class_141c39938__vf2(struct class_141c39938 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141c39938;
    sub_1403a8120(this);
    this->f0x160_64 = 0;
    v1 = this->f0x158_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x158_64 = 0;
    }
    this->vt = (void *)&g_141c344f0;
    sub_1403a8120(this);
    this->f0x138_64 = 0;
    v2 = this->f0x130_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x130_64 = 0;
    }
    class_141c33ea0__ctor((struct class_141c33ea0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
