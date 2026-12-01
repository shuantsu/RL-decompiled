/* sub_140ffe7f0 @ 0x140ffe7f0
 * 202 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140ffe7f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffe7f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ffe7f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe7f0_0) == 44, "");

// 0x140ffe7f0 sub_140ffe7f0 (202 bytes)
// likely: the result (heuristic)
void *sub_140ffe7f0(struct s_140ffe7f0_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2, v4, v10, v13;
    int32_t v3, v7;
    void *v5;
    uint64_t v6, v8, v9;
    uint8_t v11;
    bool v12;

    v1 = *(uint128_u *)a2;
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
        return (void *)(v4 != 0 ? a1->f0x20_64 + (int64_t)v3 * 24 : 0);
    }
    v5 = (void *)a1->f0x20_64;
    v6 = v2;
    v3 = 0;
    for (;;) {
        v7 = ((uint32_t)v6 >> 1) + v3;
        v8 = (uint64_t)v5 + (int64_t)v7 * 24;
        v9 = *(uint64_u *)v8;
        v10 = *(uint32_u *)(v8 + 8);
        if (v9 == (uint64_t)v1 && v10 == (uint32_t)(v1 >> 64)) break;
        if (v9 < (uint64_t)v1 || (v9 == (uint64_t)v1 && v10 < (uint32_t)(v1 >> 64))) {
            v11 = 1;
        } else {
            v11 = 0;
        }
        v12 = v11 == 0;
        v3 = v12 ? v3 : v7 + 1;
        v13 = (v12 ? (uint32_t)v6 : (uint32_t)(v6 - 1)) >> 1;
        if (v13 == 0) {
            v4 = 0;
            return (void *)(v4 != 0 ? a1->f0x20_64 + (int64_t)v3 * 24 : 0);
        }
        v6 = v13;
    }
    return (void *)((uint32_t)1 != 0 ? v8 : 0);
}
