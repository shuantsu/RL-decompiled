/* class_141c4b858::vf13 @ 0x140630130
 * name: class_141c4b858::vf13 (vtable); C name class_141c4b858__vf13
 * 138 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140630165 sub_1402d7bd0
 *   0x14063018d sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b858 (slot 13, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 13 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_32, f0x14c_32 */

struct s_140630130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630130_1) == 620, "");

// 0x140630130 class_141c4b858__vf13 (138 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf13(struct class_141c4b858 *this, struct s_140630130_1 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;

    v1 = this->f0x148_32;
    v2 = this->f0x14c_32;
    v3 = v1 + 1;
    this->f0x148_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        this->f0x14c_32 = v4;
        v5 = this->f0x140_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            this->f0x140_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(this->f0x140_64 + ((int64_t)v1 << 3)) = a2;
    a2->f0x268_32 = v1;
    return;
}
