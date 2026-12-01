/* sub_1405e0b90 @ 0x1405e0b90
 * 164 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405e0b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405ce470_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1405e0b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e0b90_1) == 12, "");

// 0x1405e0b90 sub_1405e0b90 (164 bytes)
// likely: that there is no result (heuristic)
void sub_1405e0b90(void *a1, struct s_1405e0b90_1 *a2, void *a3)
{
    uint64_t v1, v4, v5, v9;
    int32_t v2, v3;
    uint128_t v6, v8, v10, v11;
    uint32_t v7;
    uint8_t local_18[16];

    if ((int32_t)a2->f0x8_32 >= 1) {
        *(uint32_u *)&local_18[12] = 0x3f800000;
        v1 = 0;
        v2 = 0;
        do {
            v1 = v1 + 1;
            v3 = v2 + 1;
            v4 = *(uint8_t *)(a2->f0x0_64 + v1 - 1);
            v5 = *(uint64_u *)a3 + v4 * 80;
            v6 = insert128(*(uint128_u *)local_18, *(uint32_u *)(v5 + 32), 0, 32);
            v7 = *(uint32_u *)(v5 + 40);
            v8 = insert128(v_shuffle32x4(v6, v6, 1, 0, 6, 7), *(uint32_u *)(v5 + 36), 0, 32);
            v9 = (v4 << 5) + *(uint64_u *)a1;
            *(uint128_u *)v9 = *(uint128_u *)(v5 + 16);
            v10 = insert128(v_shuffle32x4(v8, v8, 2, 1, 4, 7), v7, 0, 32);
            v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            *(uint128_u *)(v9 + 16) = v11;
            *(uint128_u *)local_18 = v11;
            v2 = v3;
        } while (v2 < (int32_t)a2->f0x8_32);
    }
    return;
}
