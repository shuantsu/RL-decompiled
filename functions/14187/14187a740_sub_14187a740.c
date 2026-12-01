/* sub_14187a740 @ 0x14187a740
 * 235 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187a7e6 sub_1418f6310
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14187a740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187a740_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187a740_1) == 12, "");

struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_64, f0x1f0_64 */

// 0x14187a740 sub_14187a740 (235 bytes)
// likely: the result (heuristic)
uint64_t sub_14187a740(struct class_142094140 *a1, struct s_14187a740_1 *a2)
{
    uint128_t v1, v7;
    uint64_t v2, v5;
    int64_t v3, v8;
    uint32_t v4, v6, v9;
    uint8_t local_48[28];
    uint128_t local_28;
    uint64_t local_18;
    uint32_t local_10;

    v1 = *(uint128_u *)((void *)a2 + 12);
    v2 = a1->f0x1f0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    *(uint128_u *)&local_48[12] = v1;
    v3 = v2 - a1->f0x1e8_64;
    *(uint64_u *)local_48 = a2->f0x0_64;
    if ((uint32_t)(v3 / 24) == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
    }
    v4 = *(uint32_u *)&local_48[24];
    v5 = 0;
    do {
        v6 = *(uint32_u *)(a1->f0x1e8_64 + v5 * 24);
        if (v6 != 0) {
            v7 = *(uint128_u *)local_48;
            local_10 = v4;
            local_28 = v7;
            local_18 = *(uint64_u *)&local_48[16];
            sub_1418f6310(v6, 4, &local_28);
        }
        v8 = a1->f0x1f0_64 - a1->f0x1e8_64;
        v9 = (uint32_t)v5 + 1;
        v5 = v9;
    } while (v9 < (uint32_t)(v8 / 24));
    return (uint64_t)((int64_t)mulhi_s64((uint64_t)v8, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
}
