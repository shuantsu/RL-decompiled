/* class_141ed8000::vf2 @ 0x140eb69c0
 * name: class_141ed8000::vf2 (vtable); C name class_141ed8000__vf2
 * 269 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb69de sub_1403a8120
 *   0x140eb69f8 sub_140324820
 *   0x140eb6a17 sub_140324820
 *   0x140eb6a36 sub_140324820
 *   0x140eb6a55 sub_140324820
 *   0x140eb6a74 sub_140324820
 *   0x140eb6a83 class_141ed7d90::class_141ed7d90
 *   0x140eb6a9d sub_1403a6970
 *   0x140eb6ab5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ed8000 g_141ed8000 stored
 * class: class_141ed8000 (slot 2, overrides class_141ed7d90::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ed8000 vtable_141ed8000 [code]
 * interface:
 *   signature: i64@rax class_141ed8000__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed8000; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_64, f0x158_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64, f0x190_64 */

// 0x140eb69c0 class_141ed8000__vf2 (269 bytes)
// likely: the result (heuristic)
struct class_141ed8000 *class_141ed8000__vf2(struct class_141ed8000 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141ed8000;
    sub_1403a8120(this);
    this->f0x190_64 = 0;
    v1 = this->f0x188_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x188_64 = 0;
    }
    this->f0x180_64 = 0;
    v2 = this->f0x178_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x170_64 = 0;
    v3 = this->f0x168_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x168_64 = 0;
    }
    this->f0x160_64 = 0;
    v4 = this->f0x158_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x158_64 = 0;
    }
    this->f0x148_64 = 0;
    v5 = this->f0x140_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x140_64 = 0;
    }
    class_141ed7d90__ctor((struct class_141ed7d90 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
