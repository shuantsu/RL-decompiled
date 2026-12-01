/* sub_1402e43e0 @ 0x1402e43e0
 * 153 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e442a sub_1402d7bd0
 *   0x1402e4447 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402e43e0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402e43e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e43e0_0) == 16, "");

// 0x1402e43e0 sub_1402e43e0 (153 bytes)
// likely: the result (heuristic)
struct s_1402e43e0_0 *sub_1402e43e0(struct s_1402e43e0_0 *a1, uint16_t a2)
{
    int32_t v1, v2, v4;
    bool v3;
    uint64_t v5, v6, v7;

    if (a2 == 0) {
        return a1;
    }
    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = v1 < 1;
    v4 = (uint32_t)((uint64_t)v3 + 1) + v1;
    a1->f0x8_32 = v4;
    if (v4 > v2) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v2, 2);
        a1->f0xc_32 = v5;
        v6 = a1->f0x0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 1), 8) /* likely */;
        }
    }
    v7 = (int64_t)(v3 ? 0 : v1 - 1) << 1;
    *(uint16_u *)(a1->f0x0_64 + v7) = a2;
    *(uint16_u *)(a1->f0x0_64 + v7 + 2) = 0;
    return a1;
}
