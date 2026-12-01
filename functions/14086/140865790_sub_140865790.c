/* sub_140865790 @ 0x140865790
 * 853 bytes, 36 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408657f5 sub_1402d7bd0
 *   0x140865814 sub_140324c10
 *   0x140865825 sub_1402d58b0
 *   0x140865875 sub_140854e00
 *   0x1408659d2 sub_140855290
 *   0x1408659dd sub_140854e00
 *   0x140865a79 sub_140891920
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140865790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140865790_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140854e00_1; /* likely: accessed elsewhere (types.h) */

struct s_140865790_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140865790_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140865790_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[52];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865790_32) == 64, "");

// 0x140865790 sub_140865790 (853 bytes)
// likely: the result (heuristic)
void *sub_140865790(struct s_140865790_0 *a1, void *a2, struct s_140854e00_1 *a3, void *a4)
{
    int32_t v1, v3, v4, v5, v21, v23, v29, v35, v42, v44, v46;
    uint32_t v2, v9, v13, v14, v15, v16, v17, v18, v19, v20, v27, v32, v36, v40, v41, v43;
    uint64_t v6, v8, v10, v12, v24, v25, v30, v31, v38, v39, v45, v47, v48;
    struct s_1402d58b0_0 *v7;
    struct s_140865790_32 *v11;
    uint8_t v22;
    void *v26, *v28, *v34, *v37;
    bool v33;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 64);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 6), 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)((v8 << 6) + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (struct s_140865790_32 *)(((int64_t)(int32_t)v8 << 6) + a1->f0x0_64);
    v12 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v11 != NULL) {
        sub_140854e00(v11, a3);
        v11->f0x38_32 = 0xffffffff;
    }
    v13 = v11->f0x0_32;
    *(uint32_u *)a2 = v8;
    v14 = (v13 << 8) ^ (0x9e3779b9 - v13);
    v15 = -(v13 + v14) ^ (v14 >> 13);
    v16 = (v13 - v15 - v14) ^ (v15 >> 12);
    v17 = (v14 - v16 - v15) ^ (v16 << 16);
    v18 = (v15 - v17 - v16) ^ (v17 >> 5);
    v19 = (v16 - v18 - v17) ^ (v18 >> 3);
    v20 = (v17 - v19 - v18) ^ (v19 << 10);
    v21 = (v18 - v20 - v19) ^ (v20 >> 15);
    v22 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v23 = a1->f0x48_32;
        v24 = v11->f0x0_64;
        if (v23 == 0) {
            v22 = 0;
        } else {
            v25 = a1->f0x40_64;
            v26 = (void *)a1 + 56;
            v27 = *(uint32_u *)(((v25 == 0 ? (uint64_t)v26 : 0) | v25) + ((((int64_t)v23 - 1) & v21) << 2));
            if (v27 == -1) {
                v22 = 0;
            } else {
                v28 = (void *)a1->f0x0_64;
                v29 = v27;
                for (;;) {
                    v30 = (int64_t)v29 << 6;
                    v31 = v30 + (uint64_t)v28;
                    if (*(uint64_u *)v31 == v24) break;
                    v32 = *(uint32_u *)(v31 + 56);
                    if (v32 == -1) {
                        v22 = 0;
                        goto L_b17;
                    }
                    v29 = v32;
                }
                v33 = v29 != -1;
                if (v29 == -1) {
                    v22 = v33;
                } else {
                    v34 = (void *)(v30 + a1->f0x0_64);
                    sub_140855290(v34 + 8);
                    sub_140854e00(v34, v11);
                    v35 = *(uint32_u *)a2;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v36 = 0xffffffff;
                    } else {
                        v36 = a1->f0x30_32;
                    }
                    v37 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v29;
                    *(uint32_u *)(v37 + ((int64_t)v35 << 6)) = v36;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v35;
                    v38 = a1->f0x20_64;
                    v39 = ((v38 == 0 ? (uint64_t)a1 + 16 : 0) | v38) + ((int64_t)(v35 / 32) << 2);
                    *(uint32_u *)v39 = *(uint32_u *)v39 & ~((uint32_t)1 << ((uint8_t)v35 & 0x1f));
                    v22 = v33;
                }
            }
        }
    }
L_b17:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v22;
    }
    if (v22 != 0) {
        return a2;
    }
    v40 = a1->f0x8_32 - a1->f0x34_32;
    v41 = *(uint32_u *)a2;
    if (v40 < 4) {
        v42 = 1;
    } else {
        v43 = v40 >> 1;
        v42 = (uint32_t)1 << ((uint8_t)((32 - clz32(v43 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v43 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v40 >= 1) {
        v44 = a1->f0x48_32;
        if (v44 == 0 || v44 < v42) {
            a1->f0x48_32 = v42;
            sub_140891920(a1);
            return a2;
        }
    }
    v45 = (uint64_t)a1 + 56;
    v46 = (a1->f0x48_32 - 1) & v21;
    v11->f0x3c_32 = v46;
    v47 = a1->f0x40_64;
    v11->f0x38_32 = *(uint32_u *)(((v47 == 0 ? v45 : 0) | v47) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v46) << 2));
    v48 = a1->f0x40_64;
    *(uint32_u *)(((v48 == 0 ? v45 : 0) | v48) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v46) << 2)) = v41;
    return a2;
}
