/* class_141c497e8::vf93 @ 0x140619670
 * name: class_141c497e8::vf93 (vtable); C name class_141c497e8__vf93
 * 237 bytes, 7 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406196a9 sub_140324c10
 *   0x1406196c9 memcpy (import)
 *   0x1406196f2 sub_1402d50b0
 *   0x14061971d sub_1402d7bd0
 *   0x14061973a sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3f668 u"Random"
 *   0x141c3f678 u" True"
 *   0x141c3f688 u" False"
 * class: class_141c497e8 (slot 93, overrides class_141c45fe0::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141c497e8 vtable_141c497e8 [code]
 * interface:
 *   signature: i64@rax class_141c497e8__vf93(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140619670_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619670_1) == 16, "");

struct class_141c497e8; /* likely: a class, its layout is in types.h; fields used here: f0x8c_8 */

// 0x140619670 class_141c497e8__vf93 (237 bytes)
// likely: the result (heuristic)
struct s_140619670_1 *class_141c497e8__vf93(struct class_141c497e8 *this, struct s_140619670_1 *a2)
{
    uint64_t v1, v6, v7;
    int32_t v2, v3, v4, v5;
    uint32_t local_18;

    local_18 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 7;
    a2->f0xc_32 = 7;
    v1 = sub_140324c10(0, 14, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"Random", (int64_t)v2 << 1) /* likely */;
    }
    local_18 = 1;
    sub_1402d50b0(a2, (this->f0x8c_8 & 1) != 0 ? (uint64_t)u" True" : (uint64_t)u" False");
    v3 = a2->f0x8_32;
    v4 = -(int32_t)(v3 != 0) + (v3 + 2);
    a2->f0x8_32 = v4;
    v5 = a2->f0xc_32;
    if (v4 > v5) {
        v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        a2->f0xc_32 = v6;
        v7 = a2->f0x0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a2->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v3 == 0 ? v3 : v3 - 1) << 1)) = 47;
    return a2;
}
