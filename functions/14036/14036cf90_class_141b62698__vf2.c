/* class_141b62698::vf2 @ 0x14036cf90
 * name: class_141b62698::vf2 (vtable); C name class_141b62698__vf2
 * 197 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036cfb3 sub_1403a8120
 *   0x14036cfcc sub_140324820
 *   0x14036cfdf sub_1402d3ad0
 *   0x14036cff6 sub_140324820
 *   0x14036d006 sub_1402d3ad0
 *   0x14036d00f sub_14036c780
 *   0x14036d017 class_141b72ed8::class_141b72ed8 (3)
 *   0x14036d031 sub_1403a6970
 *   0x14036d038 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b62698 g_141b62698 stored
 * class: class_141b62698 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b62698 vtable_141b62698 [code]
 * interface:
 *   signature: i64@rax class_141b62698__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b62698; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0x100_64, f0x108_32 */

// 0x14036cf90 class_141b62698__vf2 (197 bytes)
// likely: the result (heuristic)
struct class_141b62698 *class_141b62698__vf2(struct class_141b62698 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141b62698;
    sub_1403a8120(this);
    this->f0x108_32 = 0;
    v1 = this->f0x100_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x100_64 = 0;
    }
    sub_1402d3ad0((void *)this + 192);
    this->f0xb8_32 = 0;
    v2 = this->f0xb0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xb0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 112);
    sub_14036c780((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
