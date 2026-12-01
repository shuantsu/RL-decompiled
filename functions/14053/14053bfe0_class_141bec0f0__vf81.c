/* class_141bec0f0::vf81 @ 0x14053bfe0
 * name: class_141bec0f0::vf81 (vtable); C name class_141bec0f0__vf81
 * 161 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053c001 sub_140337a40
 *   0x14053c03d sub_1402d7bd0
 *   0x14053c05a sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141bec0f0 (slot 81, overrides class_141be9200::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141bec0f0 vtable_141bec0f0 [code]
 * interface:
 *   signature: i64@rax class_141bec0f0__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053bfe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053bfe0_1) == 16, "");

struct class_141bec0f0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x98_8 */

struct s_140337a40_0; /* likely: accessed elsewhere (types.h) */

// 0x14053bfe0 class_141bec0f0__vf81 (161 bytes)
// likely: the result (heuristic)
struct s_14053bfe0_1 *class_141bec0f0__vf81(struct class_141bec0f0 *this, struct s_14053bfe0_1 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;
    uint32_t local_18;

    local_18 = 0;
    sub_140337a40(this->f0x50_64, a2);
    local_18 = 3;
    if ((this->f0x98_8 & 1) == 0) {
        return a2;
    }
    v1 = a2->f0x8_32;
    v2 = -(int32_t)(v1 != 0) + (v1 + 8);
    a2->f0x8_32 = v2;
    v3 = a2->f0xc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 2);
        a2->f0xc_32 = v4;
        v5 = a2->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a2->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 1), 8) /* likely */;
        }
    }
    *(uint128_u *)(a2->f0x0_64 + ((int64_t)(v1 == 0 ? v1 : v1 - 1) << 1)) = u128(0x2900740066, 0x65004c00280020);
    return a2;
}
