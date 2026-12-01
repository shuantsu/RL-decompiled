/* sub_14032f2c0 @ 0x14032f2c0
 * 691 bytes, 28 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032f31f sub_1402d7bd0
 *   0x14032f33e sub_140324c10
 *   0x14032f352 sub_1402d58b0
 *   0x14032f3c2 sub_1403a3420
 *   0x14032f47c sub_1403340c0
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14032f2c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032f2c0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14032f2c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032f2c0_2) == 24, "");

struct s_14032f2c0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14032f2c0_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14032f2c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032f2c0_32) == 32, "");

// 0x14032f2c0 sub_14032f2c0 (691 bytes)
// likely: the result (heuristic)
void *sub_14032f2c0(struct s_14032f2c0_0 *a1, void *a2, struct s_14032f2c0_2 *a3, void *a4)
{
    int32_t v1, v3, v4, v5, v15, v23, v26, v33;
    uint32_t v2, v9, v17, v19, v20, v21, v22, v25, v27, v31;
    uint64_t v6, v8, v10, v12, v13, v16, v24, v29, v30, v32, v34, v35;
    struct s_1402d58b0_0 *v7;
    struct s_14032f2c0_32 *v11;
    uint8_t v14;
    void *v18, *v28;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 32);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 5), 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)((v8 << 5) + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (struct s_14032f2c0_32 *)(((int64_t)(int32_t)v8 << 5) + a1->f0x0_64);
    v12 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v11 != NULL) {
        *(uint128_u *)v11 = *(uint128_u *)a3;
        v11->f0x10_64 = a3->f0x10_64;
        v11->f0x18_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v13 = sub_1403a3420(v11, 16, 0);
    v14 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v15 = a1->f0x48_32;
        if (v15 == 0) {
            v14 = 0;
        } else {
            v16 = a1->f0x40_64;
            v17 = *(uint32_u *)(((v16 == 0 ? (uint64_t)a1 + 56 : 0) | v16) + ((((int64_t)v15 - 1) & (int32_t)v13) << 2));
            if (v17 == -1) {
                v14 = 0;
            } else {
                v18 = (void *)a1->f0x0_64;
                v19 = v11->f0x0_32;
                v20 = v11->f0x4_32;
                v21 = v11->f0x8_32;
                v22 = v11->f0xc_32;
                v23 = v17;
                for (;;) {
                    v24 = ((int64_t)v23 << 5) + (uint64_t)v18;
                    if (((v22 ^ *(uint32_u *)(v24 + 12)) | (v21 ^ *(uint32_u *)(v24 + 8)) | (v20 ^ *(uint32_u *)(v24 + 4)) | (v19 ^ *(uint32_u *)v24)) == 0) break;
                    v25 = *(uint32_u *)(v24 + 24);
                    if (v25 == -1) {
                        v14 = 0;
                        goto L_b17;
                    }
                    v23 = v25;
                }
                v14 = v23 != -1;
                if (v23 != -1) {
                    *(uint128_u *)v24 = *(uint128_u *)v11;
                    *(uint64_u *)(v24 + 16) = v11->f0x10_64;
                    v26 = *(uint32_u *)a2;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v27 = 0xffffffff;
                    } else {
                        v27 = a1->f0x30_32;
                    }
                    v28 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v23;
                    *(uint32_u *)(v28 + ((int64_t)v26 << 5)) = v27;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v26;
                    v29 = a1->f0x20_64;
                    v30 = ((v29 == 0 ? (uint64_t)v7 : 0) | v29) + ((int64_t)(v26 / 32) << 2);
                    *(uint32_u *)v30 = *(uint32_u *)v30 & ~((uint32_t)1 << ((uint8_t)v26 & 0x1f));
                }
            }
        }
    }
L_b17:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v14;
    }
    if (v14 == 0) {
        v31 = *(uint32_u *)a2;
        if ((uint32_t)sub_1403340c0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v32 = (uint64_t)a1 + 56;
            v33 = (a1->f0x48_32 - 1) & (uint32_t)v13;
            v11->f0x1c_32 = v33;
            v34 = a1->f0x40_64;
            v11->f0x18_32 = *(uint32_u *)(((v34 == 0 ? v32 : 0) | v34) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v33) << 2));
            v35 = a1->f0x40_64;
            *(uint32_u *)(((v35 == 0 ? v32 : 0) | v35) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v33) << 2)) = v31;
        }
    }
    return a2;
}
