/* class_141d5b210::vf104 @ 0x140b6a560
 * name: class_141d5b210::vf104 (vtable); C name class_141d5b210__vf104
 * 117 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6a595 sub_1402d7bd0
 *   0x140b6a5b6 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5b210 (slot 104, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 104 of 0x141d5b210 vtable_141d5b210 [code]
 * interface:
 *   signature: void class_141d5b210__vf104(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5b210; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

struct s_140b6a560_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a560_1) == 16, "");

// 0x140b6a560 class_141d5b210__vf104 (117 bytes)
// likely: that there is no result (heuristic)
void class_141d5b210__vf104(struct class_141d5b210 *this, struct s_140b6a560_1 *a2)
{
    uint64_t v1, v5, v6;
    int32_t v2, v3, v4;

    v1 = this->f0x278_64;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_32;
    v3 = v2 + 1;
    a2->f0x8_32 = v3;
    v4 = a2->f0xc_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        a2->f0xc_32 = v5;
        v6 = a2->f0x0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a2->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v2 << 3)) = v1;
    return;
}
