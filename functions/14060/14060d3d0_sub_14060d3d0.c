/* sub_14060d3d0 @ 0x14060d3d0
 * 739 bytes, 38 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060d438 sub_1402d7bd0
 *   0x14060d458 sub_140324c10
 *   0x14060d469 sub_1402d58b0
 *   0x14060d640 sub_1406250b0
 * structure: 17 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14060d3d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14060d3d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14060d3d0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14060d3d0_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14060d3d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14060d3d0_33 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060d3d0_32) == 24, "");

struct s_14060d3d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060d3d0_33) == 60, "");

// 0x14060d3d0 sub_14060d3d0 (739 bytes)
// likely: the result (heuristic)
void *sub_14060d3d0(struct s_14060d3d0_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v3, v4, v17, v19, v24, v34, v36, v38;
    uint32_t v2, v9, v14, v22, v27, v28, v32, v33, v35;
    uint64_t v5, v6, v8, v10, v11, v13, v15, v20, v21, v25, v30, v31, v37, v39, v40;
    struct s_1402d58b0_0 *v7;
    struct s_14060d3d0_32 *v12;
    struct s_14060d3d0_33 *v16;
    uint8_t v18;
    void *v23, *v26, *v29;
    uint64_t local_48;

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
    v12 = (struct s_14060d3d0_32 *)(a1->f0x0_64 + v11);
    v13 = (int64_t)((int32_t)v8 / 32) << 2;
    local_48 = v13;
    v14 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
    v15 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + v13;
    *(uint32_u *)v15 = *(uint32_u *)v15 | v14;
    if (v12 != NULL) {
        *(uint128_u *)v12 = *(uint128_u *)a3;
        v12->f0x10_32 = 0xffffffff;
    }
    v16 = (struct s_14060d3d0_33 *)v12->f0x0_64;
    *(uint32_u *)a2 = v8;
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = v16->f0x38_32;
    }
    v18 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v19 = a1->f0x48_32;
        if (v19 == 0) {
            v18 = 0;
        } else {
            v20 = a1->f0x40_64;
            v21 = ((int64_t)v19 - 1) & v17;
            v22 = *(uint32_u *)(((v20 == 0 ? (uint64_t)a1 + 56 : 0) | v20) + (v21 << 2));
            if (v22 == -1) {
                v18 = 0;
            } else {
                v23 = (void *)a1->f0x0_64;
                v24 = v22;
                for (;;) {
                    v25 = (int64_t)v24 * 24;
                    v26 = v23 + v25;
                    if (*(uint64_u *)v26 == (uint64_t)v16) break;
                    v27 = *(uint32_u *)(v26 + 16);
                    if (v27 == -1) {
                        v18 = 0;
                        goto L_b20;
                    }
                    v24 = v27;
                }
                v18 = v24 != -1;
                if (v24 != -1) {
                    *(uint128_u *)(a1->f0x0_64 + v25) = *(uint128_u *)v12;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v28 = 0xffffffff;
                    } else {
                        v28 = a1->f0x30_32;
                    }
                    v29 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v24;
                    *(uint32_u *)(v29 + v11) = v28;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v8;
                    v30 = a1->f0x20_64;
                    v31 = ((v30 == 0 ? (uint64_t)v7 : 0) | v30) + v13;
                    *(uint32_u *)v31 = *(uint32_u *)v31 & ~v14;
                }
            }
        }
    }
L_b20:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v18;
    }
    if (v18 != 0) {
        return a2;
    }
    v32 = a1->f0x8_32 - a1->f0x34_32;
    v33 = *(uint32_u *)a2;
    if (v32 < 4) {
        v34 = 1;
    } else {
        v35 = v32 >> 1;
        v34 = (uint32_t)1 << ((uint8_t)((32 - clz32(v35 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v35 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v32 >= 1) {
        v36 = a1->f0x48_32;
        if (v36 == 0 || v36 < v34) {
            a1->f0x48_32 = v34;
            sub_1406250b0(a1);
            return a2;
        }
    }
    v37 = (uint64_t)a1 + 56;
    v38 = (a1->f0x48_32 - 1) & v17;
    v12->f0x14_32 = v38;
    v39 = a1->f0x40_64;
    v12->f0x10_32 = *(uint32_u *)(((v39 == 0 ? v37 : 0) | v39) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v38) << 2));
    v40 = a1->f0x40_64;
    *(uint32_u *)(((v40 == 0 ? v37 : 0) | v40) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v38) << 2)) = v33;
    return a2;
}
