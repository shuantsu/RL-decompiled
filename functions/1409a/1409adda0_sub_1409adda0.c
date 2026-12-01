/* sub_1409adda0 @ 0x1409adda0
 * 626 bytes, 27 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ade01 sub_1402d7bd0
 *   0x1409ade1e sub_140324c10
 *   0x1409ade2d sub_1402d58b0
 *   0x1409adf32 sub_1407814b0
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409adda0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1409adda0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409adda0_0) == 76, "");

struct s_1409adda0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409adda0_32) == 56, "");

// 0x1409adda0 sub_1409adda0 (626 bytes)
// likely: the result (heuristic)
void *sub_1409adda0(struct s_1409adda0_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v3, v4, v5, v18, v19, v24, v35;
    uint32_t v2, v8, v14, v17, v22, v27, v29, v33;
    uint64_t v6, v7, v9, v10, v11, v13, v15, v20, v21, v25, v26, v28, v31, v32, v34, v36, v37;
    struct s_1409adda0_32 *v12;
    uint8_t v16;
    void *v23, *v30;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 56);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 56), 8) /* likely */;
            }
        }
        sub_1402d58b0((void *)a1 + 16, 1);
        v7 = v2;
    } else {
        v7 = (int32_t)a1->f0x30_32;
        v8 = *(uint32_u *)(v7 * 56 + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v8;
    }
    v9 = a1->f0x20_64;
    v10 = (uint64_t)a1 + 16;
    v11 = (int64_t)(int32_t)v7 * 56;
    v12 = (struct s_1409adda0_32 *)(a1->f0x0_64 + v11);
    v13 = (int64_t)((int32_t)v7 / 32) << 2;
    v14 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
    v15 = ((v9 == 0 ? v10 : 0) | v9) + v13;
    *(uint32_u *)v15 = *(uint32_u *)v15 | v14;
    if (v12 != NULL) {
        *(uint128_u *)v12 = *(uint128_u *)a3;
        *(uint128_u *)((void *)v12 + 16) = *(uint128_u *)(a3 + 16);
        *(uint128_u *)((void *)v12 + 32) = *(uint128_u *)(a3 + 32);
        v12->f0x30_32 = 0xffffffff;
    }
    v16 = 0;
    v17 = a1->f0x8_32 - a1->f0x34_32;
    v18 = v12->f0x0_32;
    *(uint32_u *)a2 = v7;
    if (v17 != 1) {
        v19 = a1->f0x48_32;
        if (v19 == 0) {
            v16 = 0;
        } else {
            v20 = a1->f0x40_64;
            v21 = ((int64_t)v19 - 1) & v18;
            v22 = *(uint32_u *)(((v20 == 0 ? (uint64_t)a1 + 56 : 0) | v20) + (v21 << 2));
            if (v22 == -1) {
                v16 = 0;
            } else {
                v23 = (void *)a1->f0x0_64;
                v24 = v22;
                for (;;) {
                    v25 = (int64_t)v24 * 56;
                    v26 = v25 + (uint64_t)v23;
                    if (*(uint32_u *)v26 == (uint32_t)v18) break;
                    v27 = *(uint32_u *)(v26 + 48);
                    if (v27 == -1) {
                        v16 = 0;
                        goto L_b17;
                    }
                    v24 = v27;
                }
                v16 = v24 != -1;
                if (v24 != -1) {
                    v28 = v25 + a1->f0x0_64;
                    *(uint128_u *)v28 = *(uint128_u *)v12;
                    *(uint128_u *)(v28 + 16) = *(uint128_u *)((void *)v12 + 16);
                    *(uint128_u *)(v28 + 32) = *(uint128_u *)((void *)v12 + 32);
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v29 = 0xffffffff;
                    } else {
                        v29 = a1->f0x30_32;
                    }
                    v30 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v24;
                    *(uint32_u *)(v30 + v11) = v29;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v7;
                    v31 = a1->f0x20_64;
                    v32 = ((v31 == 0 ? v10 : 0) | v31) + v13;
                    *(uint32_u *)v32 = *(uint32_u *)v32 & ~v14;
                }
            }
        }
    }
L_b17:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v16;
    }
    if (v16 == 0) {
        v33 = *(uint32_u *)a2;
        if ((uint32_t)sub_1407814b0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v34 = (uint64_t)a1 + 56;
            v35 = (a1->f0x48_32 - 1) & v18;
            v12->f0x34_32 = v35;
            v36 = a1->f0x40_64;
            v12->f0x30_32 = *(uint32_u *)(((v36 == 0 ? v34 : 0) | v36) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v35) << 2));
            v37 = a1->f0x40_64;
            *(uint32_u *)(((v37 == 0 ? v34 : 0) | v37) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v35) << 2)) = v33;
        }
    }
    return a2;
}
