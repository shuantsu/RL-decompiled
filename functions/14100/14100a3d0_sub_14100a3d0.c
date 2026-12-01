/* sub_14100a3d0 @ 0x14100a3d0
 * 155 bytes, 12 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14100a3d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, xmm0}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa33c0_3 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14100a3d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a3d0_0) == 16, "");

// 0x14100a3d0 sub_14100a3d0 (155 bytes)
// likely: that there is no result (heuristic)
void sub_14100a3d0(struct s_14100a3d0_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4, v5, v6, v8, v9, v12;
    void *v7, *v11, *v13;
    uint128_t v10;

    v1 = a1->f0x0_32;
    if (v1 < 2) {
        return;
    }
    if (v1 == 1) {
        return;
    }
    v2 = 1;
    v3 = v1 - 1;
    do {
        if (v2 == 0) break;
        v2 = 0;
        if (v3 == 0) goto continue_b9;
        v4 = 0;
        v5 = 24;
        v6 = v3;
        do {
            v7 = (void *)a1->f0x8_64;
            v8 = v4 + (uint64_t)v7;
            v9 = v5 + (uint64_t)v7;
            if (*(uint32_u *)(v8 + 4) > *(uint32_u *)(v9 + 4)) {
                v10 = *(uint128_u *)v8;
                v11 = (void *)(v8 + 16);
                v12 = *(uint64_u *)v11;
                *(uint128_u *)v8 = *(uint128_u *)v9;
                v13 = (void *)(v9 + 16);
                *(uint64_u *)v11 = *(uint64_u *)v13;
                *(uint128_u *)v9 = v10;
                *(uint64_u *)v13 = v12;
                v2 = 1;
            }
            v4 = v4 + 24;
            v5 = v5 + 24;
            v6 = v6 - 1;
        } while (v6 != 0);
    continue_b9:
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
