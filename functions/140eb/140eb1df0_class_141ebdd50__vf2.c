/* class_141ebdd50::vf2 @ 0x140eb1df0
 * name: class_141ebdd50::vf2 (vtable); C name class_141ebdd50__vf2
 * 269 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb1e0e sub_1403a8120
 *   0x140eb1e28 sub_140324820
 *   0x140eb1e47 sub_140324820
 *   0x140eb1e66 sub_140324820
 *   0x140eb1e85 sub_140324820
 *   0x140eb1ea4 sub_140324820
 *   0x140eb1eb3 class_141c08968::class_141c08968
 *   0x140eb1ecd sub_1403a6970
 *   0x140eb1ee5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ebdd50 g_141ebdd50 stored
 * class: class_141ebdd50 (slot 2, overrides class_141c08f88::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ebdd50 vtable_141ebdd50 [code]
 * interface:
 *   signature: i64@rax class_141ebdd50__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebdd50; /* likely: a class, its layout is in types.h; fields used here: f0x1f0_64, f0x1f8_64, f0x200_64, f0x208_64, f0x210_64, f0x218_64, f0x220_64, f0x228_64, f0x230_64, f0x238_64 */

// 0x140eb1df0 class_141ebdd50__vf2 (269 bytes)
// likely: the result (heuristic)
struct class_141ebdd50 *class_141ebdd50__vf2(struct class_141ebdd50 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141ebdd50;
    sub_1403a8120(this);
    this->f0x238_64 = 0;
    v1 = this->f0x230_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x230_64 = 0;
    }
    this->f0x228_64 = 0;
    v2 = this->f0x220_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x220_64 = 0;
    }
    this->f0x218_64 = 0;
    v3 = this->f0x210_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x210_64 = 0;
    }
    this->f0x208_64 = 0;
    v4 = this->f0x200_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x200_64 = 0;
    }
    this->f0x1f8_64 = 0;
    v5 = this->f0x1f0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x1f0_64 = 0;
    }
    class_141c08968__ctor((struct class_141c08968 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
