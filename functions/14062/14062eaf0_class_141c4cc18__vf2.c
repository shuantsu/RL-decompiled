/* class_141c4cc18::vf2 @ 0x14062eaf0
 * name: class_141c4cc18::vf2 (vtable); C name class_141c4cc18__vf2
 * 300 bytes, 17 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062eb0e sub_1403a8120
 *   0x14062eb28 sub_140324820
 *   0x14062eb47 sub_140324820
 *   0x14062eb66 sub_140324820
 *   0x14062eb85 sub_140324820
 *   0x14062eba4 sub_140324820
 *   0x14062ebc3 sub_140324820
 *   0x14062ebd2 class_141b7eaa0::class_141b7eaa0
 *   0x14062ebec sub_1403a6970
 *   0x14062ec04 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c4cc18 g_141c4cc18 stored
 * class: class_141c4cc18 (slot 2, overrides class_141b7eaa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c4cc18 vtable_141c4cc18 [code]
 * interface:
 *   signature: i64@rax class_141c4cc18__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4cc18; /* likely: a class, its layout is in types.h; fields used here: f0x370_64, f0x378_64, f0x380_64, f0x388_64, f0x500_64, f0x508_64, f0x530_64, f0x538_64, f0x590_64, f0x598_64, f0x5a0_64, f0x5a8_64 */

// 0x14062eaf0 class_141c4cc18__vf2 (300 bytes)
// likely: the result (heuristic)
struct class_141c4cc18 *class_141c4cc18__vf2(struct class_141c4cc18 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141c4cc18;
    sub_1403a8120(this);
    this->f0x5a8_64 = 0;
    v1 = this->f0x5a0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x5a0_64 = 0;
    }
    this->f0x598_64 = 0;
    v2 = this->f0x590_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x590_64 = 0;
    }
    this->f0x538_64 = 0;
    v3 = this->f0x530_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x530_64 = 0;
    }
    this->f0x508_64 = 0;
    v4 = this->f0x500_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x500_64 = 0;
    }
    this->f0x388_64 = 0;
    v5 = this->f0x380_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x380_64 = 0;
    }
    this->f0x378_64 = 0;
    v6 = this->f0x370_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x370_64 = 0;
    }
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
