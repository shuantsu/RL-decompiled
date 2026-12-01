/* sub_140301160 @ 0x140301160
 * 812 bytes, 36 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403011c1 sub_1402d7bd0
 *   0x1403011e1 sub_140324c10
 *   0x1403011f2 sub_1402d58b0
 *   0x14030141c sub_14030ce40
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140301160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_140301160_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140301160_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140301160_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301160_32) == 24, "");

// 0x140301160 sub_140301160 (812 bytes)
// likely: the result (heuristic)
void *sub_140301160(struct s_140301160_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v3, v4, v25, v26, v32, v42, v44, v46;
    uint32_t v2, v9, v14, v16, v18, v19, v20, v21, v22, v23, v24, v30, v35, v36, v40, v41, v43;
    uint64_t v5, v6, v8, v10, v11, v13, v15, v27, v28, v29, v33, v38, v39, v45, v47, v48;
    struct s_1402d58b0_0 *v7;
    struct s_140301160_32 *v12;
    uint8_t v17;
    void *v31, *v34, *v37;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 24);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 3, 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)(a1->f0x0_64 + v8 * 24);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (int64_t)(int32_t)v8 * 24;
    v12 = (struct s_140301160_32 *)(a1->f0x0_64 + v11);
    v13 = (int64_t)((int32_t)v8 / 32) << 2;
    v14 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
    v15 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + v13;
    *(uint32_u *)v15 = *(uint32_u *)v15 | v14;
    if (v12 != NULL) {
        *(uint128_u *)v12 = *(uint128_u *)a3;
        v12->f0x10_32 = 0xffffffff;
    }
    v16 = v12->f0x0_32;
    *(uint32_u *)a2 = v8;
    v17 = 0;
    v18 = (v16 << 8) ^ (0x9e3779b9 - v16);
    v19 = -(v16 + v18) ^ (v18 >> 13);
    v20 = (v16 - v19 - v18) ^ (v19 >> 12);
    v21 = (v18 - v20 - v19) ^ (v20 << 16);
    v22 = (v19 - v21 - v20) ^ (v21 >> 5);
    v23 = (v20 - v22 - v21) ^ (v22 >> 3);
    v24 = (v21 - v23 - v22) ^ (v23 << 10);
    v25 = (v22 - v24 - v23) ^ (v24 >> 15);
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v26 = a1->f0x48_32;
        v27 = v12->f0x0_64;
        if (v26 == 0) {
            v17 = 0;
        } else {
            v28 = a1->f0x40_64;
            v29 = ((int64_t)v26 - 1) & v25;
            v30 = *(uint32_u *)(((v28 == 0 ? (uint64_t)a1 + 56 : 0) | v28) + (v29 << 2));
            if (v30 == -1) {
                v17 = 0;
            } else {
                v31 = (void *)a1->f0x0_64;
                v32 = v30;
                for (;;) {
                    v33 = (int64_t)v32 * 24;
                    v34 = v31 + v33;
                    if (*(uint64_u *)v34 == v27) break;
                    v35 = *(uint32_u *)(v34 + 16);
                    if (v35 == -1) {
                        v17 = 0;
                        goto L_b17;
                    }
                    v32 = v35;
                }
                v17 = v32 != -1;
                if (v32 != -1) {
                    *(uint128_u *)(a1->f0x0_64 + v33) = *(uint128_u *)v12;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v36 = 0xffffffff;
                    } else {
                        v36 = a1->f0x30_32;
                    }
                    v37 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v32;
                    *(uint32_u *)(v37 + v11) = v36;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v8;
                    v38 = a1->f0x20_64;
                    v39 = ((v38 == 0 ? (uint64_t)v7 : 0) | v38) + v13;
                    *(uint32_u *)v39 = *(uint32_u *)v39 & ~v14;
                }
            }
        }
    }
L_b17:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v17;
    }
    if (v17 != 0) {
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
            sub_14030ce40(a1);
            return a2;
        }
    }
    v45 = (uint64_t)a1 + 56;
    v46 = (a1->f0x48_32 - 1) & v25;
    v12->f0x14_32 = v46;
    v47 = a1->f0x40_64;
    v12->f0x10_32 = *(uint32_u *)(((v47 == 0 ? v45 : 0) | v47) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v46) << 2));
    v48 = a1->f0x40_64;
    *(uint32_u *)(((v48 == 0 ? v45 : 0) | v48) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v46) << 2)) = v41;
    return a2;
}
