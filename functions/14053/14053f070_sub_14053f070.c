/* sub_14053f070 @ 0x14053f070
 * 421 bytes, 27 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * globals:
 *   0x1422c3ee8 g_1422c3ee8 read 4
 * interface:
 *   signature: i32@rax sub_14053f070(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053f070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14053f070_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1368];
    uint64_t f0x598_64;
    uint8_t _pad_0x5a0[56];
    uint64_t f0x5d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f070_1) == 1504, "");

struct s_14053f070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[20];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f070_0) == 209, "");

struct s_14053f070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f070_32) == 48, "");

// 0x14053f070 sub_14053f070 (421 bytes)
// likely: the result (heuristic)
int32_t sub_14053f070(struct s_14053f070_0 *a1, struct s_14053f070_1 *a2)
{
    struct s_14053f070_32 *v1;
    uint64_t v2, v3, v6, v7, v8, v12, v13, v14;
    uint8_t v4;
    uint128_t v5, v16, v17;
    void *v9, *v15;
    uint32_t v10;
    int32_t v11;
    uint8_t local_18[16];

    v1 = (struct s_14053f070_32 *)a2->f0x10_64;
    *(uint64_u *)local_18 = 0;
    v2 = v1->f0x28_64;
    v3 = v1->f0x20_64;
    v4 = a1->f0x90_32;
    *(uint64_u *)&local_18[8] = (uint32_t)v2 & 0x100000;
    v5 = *(uint128_u *)local_18;
    if (((uint64_t)v5 | (uint64_t)v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        if ((v4 & 1) != 0 || ((a1->f0xd0_8 & 1) != 0 && *(uint32_u *)&g_1422c3ee8 == 0)) {
            return 0;
        }
        v6 = a1->f0x98_64;
        v7 = v6 + ((int64_t)(int32_t)a1->f0xa0_32 << 3);
        v8 = a2->f0x38_64;
        v9 = (void *)v6;
        while ((uint64_t)v9 < v7) {
            if (*(uint64_u *)v9 == v8) {
                v10 = (int64_t)((uint64_t)v9 - v6) >> 3;
                goto L_b15;
            }
            v9 = v9 + 8;
        }
        v10 = 0xffffffff;
    L_b15:
        if (((v4 & 8) != 0 && v10 == -1) || ((v4 & 0x10) != 0 && v10 != -1)) {
            return 0;
        }
        v11 = a1->f0xc8_32;
        if (v11 == 0) {
            return 1;
        }
        v12 = a1->f0xc0_64;
        v13 = v12 + ((int64_t)v11 << 3);
        if (v12 >= v13) {
            return 0;
        }
        v14 = a2->f0x5d8_64;
        v15 = (void *)v12;
        while (*(uint64_u *)v15 != v14) {
            v15 = v15 + 8;
            if ((uint64_t)v15 >= v13) {
                return 0;
            }
        }
        return (uint32_t)(((uint64_t)v15 - v12) >> 3) != -1;
    }
    if ((v4 & 4) != 0) {
        *(uint64_u *)local_18 = 0;
        *(uint64_u *)&local_18[8] = v2 & 0x800000000;
        v16 = *(uint128_u *)local_18;
        if (((uint64_t)v16 | (uint64_t)v_shuffle8x16(v16, v16, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            return 0;
        }
    }
    if ((v4 & 2) != 0) {
        return 0;
    }
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)local_18 = v3 & 0x20000000000;
    v17 = *(uint128_u *)local_18;
    if (((uint64_t)v17 | (uint64_t)v_shuffle8x16(v17, v17, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 && (a1->f0xb8_64 & a2->f0x598_64) != 0) {
        return 0;
    }
    return 1;
}
