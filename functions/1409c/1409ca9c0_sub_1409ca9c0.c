/* sub_1409ca9c0 @ 0x1409ca9c0
 * 655 bytes, 28 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409caa21 sub_1402d7bd0
 *   0x1409caa3e sub_140324c10
 *   0x1409caa4d sub_1402d58b0
 *   0x1409cabe0 sub_1409cbc80
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409ca9c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1409ca9c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ca9c0_0) == 76, "");

struct s_1409ca9c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ca9c0_2) == 44, "");

struct s_1409ca9c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ca9c0_32) == 52, "");

// 0x1409ca9c0 sub_1409ca9c0 (655 bytes)
// likely: the result (heuristic)
void *sub_1409ca9c0(struct s_1409ca9c0_0 *a1, void *a2, struct s_1409ca9c0_2 *a3, void *a4)
{
    int32_t v1, v3, v4, v5, v19, v23, v34;
    uint32_t v2, v8, v14, v17, v21, v26, v28, v32;
    uint64_t v6, v7, v9, v10, v11, v13, v15, v18, v20, v24, v25, v27, v30, v31, v33, v35, v36;
    struct s_1409ca9c0_32 *v12;
    uint8_t v16;
    void *v22, *v29;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 52);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 52), 8) /* likely */;
            }
        }
        sub_1402d58b0((void *)a1 + 16, 1);
        v7 = v2;
    } else {
        v7 = (int32_t)a1->f0x30_32;
        v8 = *(uint32_u *)(v7 * 52 + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v8;
    }
    v9 = a1->f0x20_64;
    v10 = (uint64_t)a1 + 16;
    v11 = (int64_t)(int32_t)v7 * 52;
    v12 = (struct s_1409ca9c0_32 *)(a1->f0x0_64 + v11);
    v13 = (int64_t)((int32_t)v7 / 32) << 2;
    v14 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
    v15 = ((v9 == 0 ? v10 : 0) | v9) + v13;
    *(uint32_u *)v15 = *(uint32_u *)v15 | v14;
    if (v12 != NULL) {
        *(uint128_u *)v12 = *(uint128_u *)a3;
        *(uint128_u *)((void *)v12 + 16) = *(uint128_u *)((void *)a3 + 16);
        v12->f0x20_64 = a3->f0x20_64;
        v12->f0x28_32 = a3->f0x28_32;
        v12->f0x2c_32 = 0xffffffff;
    }
    v16 = 0;
    v17 = a1->f0x8_32 - a1->f0x34_32;
    v18 = v12->f0x0_64;
    *(uint32_u *)a2 = v7;
    if (v17 != 1) {
        v19 = a1->f0x48_32;
        if (v19 != 0) {
            v20 = a1->f0x40_64;
            v21 = *(uint32_u *)(((v20 == 0 ? (uint64_t)a1 + 56 : 0) | v20) + ((((int64_t)v19 - 1) & (int32_t)v18) << 2));
            if (v21 != -1) {
                v22 = (void *)a1->f0x0_64;
                v23 = v21;
                for (;;) {
                    v24 = (int64_t)v23 * 52;
                    v25 = v24 + (uint64_t)v22;
                    if (*(uint64_u *)v25 == v18) break;
                    v26 = *(uint32_u *)(v25 + 44);
                    if (v26 == -1) goto L_b22;
                    v23 = v26;
                }
                v16 = v23 != -1;
                if (v23 != -1) {
                    v27 = v24 + a1->f0x0_64;
                    *(uint128_u *)v27 = *(uint128_u *)v12;
                    *(uint128_u *)(v27 + 16) = *(uint128_u *)((void *)v12 + 16);
                    *(uint64_u *)(v27 + 32) = v12->f0x20_64;
                    *(uint32_u *)(v27 + 40) = v12->f0x28_32;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v28 = 0xffffffff;
                    } else {
                        v28 = a1->f0x30_32;
                    }
                    v29 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v23;
                    *(uint32_u *)(v29 + v11) = v28;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v7;
                    v30 = a1->f0x20_64;
                    v31 = ((v30 == 0 ? v10 : 0) | v30) + v13;
                    *(uint32_u *)v31 = *(uint32_u *)v31 & ~v14;
                }
            }
        }
    }
L_b22:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v16;
    }
    if (v16 == 0) {
        v32 = *(uint32_u *)a2;
        if ((uint32_t)sub_1409cbc80(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v33 = (uint64_t)a1 + 56;
            v34 = (a1->f0x48_32 - 1) & (uint32_t)v18;
            v12->f0x30_32 = v34;
            v35 = a1->f0x40_64;
            v12->f0x2c_32 = *(uint32_u *)(((v35 == 0 ? v33 : 0) | v35) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v34) << 2));
            v36 = a1->f0x40_64;
            *(uint32_u *)(((v36 == 0 ? v33 : 0) | v36) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v34) << 2)) = v32;
        }
    }
    return a2;
}
