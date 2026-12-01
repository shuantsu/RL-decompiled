/* sub_1402e2050 @ 0x1402e2050
 * 265 bytes, 9 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_1402e2050(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e2050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2050_1) == 44, "");

struct s_1402e2050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2050_0) == 40, "");

// 0x1402e2050 sub_1402e2050 (265 bytes)
// likely: the result (heuristic)
struct s_1402e2050_0 *sub_1402e2050(struct s_1402e2050_0 *a1, struct s_1402e2050_1 *a2)
{
    int32_t v1, v10, v12, v13, v17;
    void *v2;
    uint32_t v3, v4, v5, v6, v9, v11, v14, v15, v16, v18;
    uint64_t v7, v8, v21;
    uint128_t v19, v20;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[8];

    v1 = a2->f0x28_32;
    v2 = (void *)a2 + 16;
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 1;
        v6 = 0;
    } else {
        v7 = a2->f0x20_64;
        v8 = (v7 == 0 ? (uint64_t)v2 : 0) | v7;
        v9 = *(uint32_u *)v8;
        v10 = (v1 - 1) / 32;
        if (v9 != 0) {
            v11 = v9;
            v6 = 0;
            v4 = 0;
        } else {
            v12 = 0;
            v6 = 0;
            do {
                v6 = v6 + 32;
                v13 = v12 + 1;
                if (v13 > v10) {
                    v3 = v1;
                    v4 = v13;
                    v5 = 1;
                    goto L_b8;
                }
                v14 = *(uint32_u *)(v8 + ((int64_t)v12 << 2) + 4);
                v12 = v13;
            } while (v14 == 0);
            v11 = v14;
            v4 = v13;
        }
        v15 = -v11 & v11;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)(uint32_t)v10 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v6 - v16 + 31;
        v3 = v17 > v1 ? v1 : v17;
        v5 = v15;
    }
L_b8:
    *(uint32_u *)&local_28[12] = v3;
    v18 = *(uint32_u *)&local_28[12];
    *(ptr_u *)local_28 = v2;
    *(uint32_u *)&local_18[4] = v18;
    *(ptr_u *)local_38 = a2;
    *(uint32_u *)&local_38[8] = v4;
    *(uint32_u *)&local_38[12] = v5;
    v19 = *(uint128_u *)local_38;
    *(uint32_u *)&local_28[8] = 0xffffffff;
    v20 = *(uint128_u *)local_28;
    *(uint32_u *)local_18 = v6;
    *(uint128_u *)a1 = v19;
    v21 = *(uint64_u *)local_18;
    *(uint128_u *)((void *)a1 + 16) = v20;
    a1->f0x20_64 = v21;
    return a1;
}
