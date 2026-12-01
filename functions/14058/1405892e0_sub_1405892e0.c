/* sub_1405892e0 @ 0x1405892e0
 * 936 bytes, 36 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058934d sub_1402d7bd0
 *   0x14058936d sub_140324c10
 *   0x14058937f sub_1402d58b0
 *   0x1405893e0 sub_140587060
 *   0x14058954e sub_140587710
 *   0x140589561 sub_140587060
 *   0x140589616 sub_1405965d0
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405892e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405892e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1405892e0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1405892e0_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405892e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[364];
            uint32_t f0x170_32;
            uint32_t f0x174_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405892e0_32) == 376, "");

// 0x1405892e0 sub_1405892e0 (936 bytes)
// likely: the result (heuristic)
void *sub_1405892e0(struct s_1405892e0_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v3, v4, v5, v21, v23, v29, v34, v41, v43, v45;
    uint32_t v2, v9, v13, v14, v15, v16, v17, v18, v19, v20, v27, v32, v35, v39, v40, v42;
    uint64_t v6, v8, v10, v12, v24, v25, v26, v30, v31, v37, v38, v44, v46, v47;
    struct s_1402d58b0_0 *v7;
    struct s_1405892e0_32 *v11;
    uint8_t v22;
    void *v28, *v36;
    bool v33;
    uint64_t local_58;

    v1 = a1->f0x34_32;
    local_58 = (uint64_t)&a1->f0x8_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 376);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 376), 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        local_58 = (uint64_t)&a1->f0x8_32;
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)(v8 * 376 + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (struct s_1405892e0_32 *)((int64_t)(int32_t)v8 * 376 + a1->f0x0_64);
    v12 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v11 != NULL) {
        v11->f0x0_64 = *(uint64_u *)a3;
        sub_140587060((void *)v11 + 8, a3 + 8);
        v11->f0x170_32 = 0xffffffff;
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
            v26 = (uint64_t)a1 + 56;
            v27 = *(uint32_u *)(((v25 == 0 ? v26 : 0) | v25) + ((((int64_t)v23 - 1) & v21) << 2));
            if (v27 == -1) {
                v22 = 0;
            } else {
                v28 = (void *)a1->f0x0_64;
                v29 = v27;
                for (;;) {
                    v30 = (int64_t)v29 * 376;
                    v31 = v30 + (uint64_t)v28;
                    if (*(uint64_u *)v31 == v24) break;
                    v32 = *(uint32_u *)(v31 + 368);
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
                    sub_140587710(v31 + 16);
                    *(uint64_u *)v31 = v11->f0x0_64;
                    sub_140587060(v31 + 8, (void *)v11 + 8);
                    v34 = *(uint32_u *)a2;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v35 = 0xffffffff;
                    } else {
                        v35 = a1->f0x30_32;
                    }
                    v36 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v29;
                    *(uint32_u *)(v36 + (int64_t)v34 * 376) = v35;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v34;
                    v37 = a1->f0x20_64;
                    v38 = ((v37 == 0 ? (uint64_t)a1 + 16 : 0) | v37) + ((int64_t)(v34 / 32) << 2);
                    *(uint32_u *)v38 = *(uint32_u *)v38 & ~shl32(1, (uint8_t)((uint32_t)v34 & 0x1f));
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
    v39 = a1->f0x8_32 - a1->f0x34_32;
    v40 = *(uint32_u *)a2;
    if (v39 < 4) {
        v41 = 1;
    } else {
        v42 = v39 >> 1;
        v41 = (uint32_t)1 << ((uint8_t)((32 - clz32(v42 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v42 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v39 >= 1) {
        v43 = a1->f0x48_32;
        if (v43 == 0 || v43 < v41) {
            a1->f0x48_32 = v41;
            sub_1405965d0(a1);
            return a2;
        }
    }
    v44 = (uint64_t)a1 + 56;
    v45 = (a1->f0x48_32 - 1) & v21;
    v11->f0x174_32 = v45;
    v46 = a1->f0x40_64;
    v11->f0x170_32 = *(uint32_u *)(((v46 == 0 ? v44 : 0) | v46) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v45) << 2));
    v47 = a1->f0x40_64;
    *(uint32_u *)(((v47 == 0 ? v44 : 0) | v47) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v45) << 2)) = v40;
    return a2;
}
