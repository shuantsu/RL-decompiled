/* sub_140315950 @ 0x140315950
 * 823 bytes, 38 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403159b3 sub_1402d7bd0
 *   0x1403159d5 sub_140ddc960
 *   0x1403159f3 (indirect)
 *   0x140315a02 sub_1402d58b0
 *   0x140315c19 sub_1403202f0
 * structure: 17 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: i64@rax sub_140315950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140315950_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140315950_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140315950_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140315950_32) == 16, "");

// 0x140315950 sub_140315950 (823 bytes)
// likely: the result (heuristic)
void *sub_140315950(struct s_140315950_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v3, v4, v5, v26, v27, v33, v43, v45, v47;
    uint32_t v2, v10, v15, v17, v19, v20, v21, v22, v23, v24, v25, v31, v36, v37, v41, v42, v44;
    uint64_t v6, v9, v11, v12, v14, v16, v28, v29, v30, v34, v39, v40, v46, v48, v49;
    void *v7, *v32, *v35, *v38;
    struct s_1402d58b0_0 *v8;
    struct s_140315950_32 *v13;
    uint8_t v18;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 16);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                v7 = *(ptr_u *)&g_1423b8e90;
                if (v7 == NULL) {
                    sub_140ddc960();
                    v7 = *(ptr_u *)&g_1423b8e90;
                }
                a1->f0x0_64 = VCALL(v7, 3)(v7, v6, (uint32_t)(v5 << 4), 8) /* likely */;
            }
        }
        v8 = (void *)a1 + 16;
        sub_1402d58b0(v8, 1);
        v9 = v2;
    } else {
        v9 = (int32_t)a1->f0x30_32;
        v10 = *(uint32_u *)(a1->f0x0_64 + (v9 << 4));
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v10;
        v8 = (void *)a1 + 16;
    }
    v11 = a1->f0x20_64;
    v12 = (int64_t)(int32_t)v9 << 4;
    v13 = (struct s_140315950_32 *)(a1->f0x0_64 + v12);
    v14 = (int64_t)((int32_t)v9 / 32) << 2;
    v15 = (uint32_t)1 << ((uint8_t)v9 & 0x1f);
    v16 = ((v11 == 0 ? (uint64_t)v8 : 0) | v11) + v14;
    *(uint32_u *)v16 = *(uint32_u *)v16 | v15;
    if (v13 != NULL) {
        v13->f0x0_64 = *(uint64_u *)a3;
        v13->f0x8_32 = 0xffffffff;
    }
    v17 = v13->f0x0_32;
    *(uint32_u *)a2 = v9;
    v18 = 0;
    v19 = (v17 << 8) ^ (0x9e3779b9 - v17);
    v20 = -(v17 + v19) ^ (v19 >> 13);
    v21 = (v17 - v20 - v19) ^ (v20 >> 12);
    v22 = (v19 - v21 - v20) ^ (v21 << 16);
    v23 = (v20 - v22 - v21) ^ (v22 >> 5);
    v24 = (v21 - v23 - v22) ^ (v23 >> 3);
    v25 = (v22 - v24 - v23) ^ (v24 << 10);
    v26 = (v23 - v25 - v24) ^ (v25 >> 15);
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v27 = a1->f0x48_32;
        v28 = v13->f0x0_64;
        if (v27 == 0) {
            v18 = 0;
        } else {
            v29 = a1->f0x40_64;
            v30 = ((int64_t)v27 - 1) & v26;
            v31 = *(uint32_u *)(((v29 == 0 ? (uint64_t)a1 + 56 : 0) | v29) + (v30 << 2));
            if (v31 == -1) {
                v18 = 0;
            } else {
                v32 = (void *)a1->f0x0_64;
                v33 = v31;
                for (;;) {
                    v34 = (int64_t)v33 << 4;
                    v35 = v32 + v34;
                    if (*(uint64_u *)v35 == v28) break;
                    v36 = *(uint32_u *)(v35 + 8);
                    if (v36 == -1) {
                        v18 = 0;
                        goto L_b19;
                    }
                    v33 = v36;
                }
                v18 = v33 != -1;
                if (v33 != -1) {
                    *(uint64_u *)(a1->f0x0_64 + v34) = v28;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v37 = 0xffffffff;
                    } else {
                        v37 = a1->f0x30_32;
                    }
                    v38 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v33;
                    *(uint32_u *)(v38 + v12) = v37;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v9;
                    v39 = a1->f0x20_64;
                    v40 = ((v39 == 0 ? (uint64_t)v8 : 0) | v39) + v14;
                    *(uint32_u *)v40 = *(uint32_u *)v40 & ~v15;
                }
            }
        }
    }
L_b19:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v18;
    }
    if (v18 != 0) {
        return a2;
    }
    v41 = a1->f0x8_32 - a1->f0x34_32;
    v42 = *(uint32_u *)a2;
    if (v41 < 4) {
        v43 = 1;
    } else {
        v44 = v41 >> 1;
        v43 = (uint32_t)1 << ((uint8_t)((32 - clz32(v44 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v44 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v41 >= 1) {
        v45 = a1->f0x48_32;
        if (v45 == 0 || v45 < v43) {
            a1->f0x48_32 = v43;
            sub_1403202f0(a1);
            return a2;
        }
    }
    v46 = (uint64_t)a1 + 56;
    v47 = (a1->f0x48_32 - 1) & v26;
    v13->f0xc_32 = v47;
    v48 = a1->f0x40_64;
    v13->f0x8_32 = *(uint32_u *)(((v48 == 0 ? v46 : 0) | v48) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v47) << 2));
    v49 = a1->f0x40_64;
    *(uint32_u *)(((v49 == 0 ? v46 : 0) | v49) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v47) << 2)) = v42;
    return a2;
}
