/* sub_141267f30 @ 0x141267f30
 * 1107 bytes, 31 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141267f49 __chkstk
 *   0x141267f8b sub_141215150
 *   0x141268180 sub_14129eb70
 *   0x1412681c4 sub_141215150
 *   0x1412681fb sub_14129ffe0
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141267f30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141267f30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267f30_1) == 20, "");

struct s_141267f30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267f30_0) == 20, "");

struct s_141267f30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267f30_2) == 88, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x141267f30 sub_141267f30 (1107 bytes)
// likely: the result (heuristic)
int32_t sub_141267f30(struct s_141267f30_0 *a1, struct s_141267f30_1 *a2, struct s_141267f30_2 *a3)
{
    uint32_t v1, v2, v3, v8, v10, v12, v16, v36;
    void *v4, *v5, *v11, *v15, *v17, *v18, *v20, *v26, *v39, *v41, *v43, *v46, *v49, *v51, *v53, *v55,
        *v58, *v60;
    int32_t v6, v7, v14, v33, v35;
    uint64_t v9, v21, v23, v25, v27, v28, v29, v30, v31, v34, v38, v45, v57, v59, v61;
    uint128_t v13, v32, v37, v42, v44, v47, v48, v50, v52, v54, v56;
    int64_t v19, v24, v40;
    bool v22;

    __chkstk();
    v1 = a3->f0x28_32;
    if (v1 == 0) {
        a1->f0x8_32 = 0;
        return v1 + 1;
    }
    v2 = v1 << 1;
    if (sub_141215150(a2, v2) == 0) {
        return 0;
    }
    a2->f0x10_32 = a2->f0x10_32 ^ a3->f0x30_32;
    v3 = a2->f0x8_32;
    v4 = (void *)a3->f0x20_64;
    v5 = (void *)a2->f0x0_64;
    if ((int32_t)v2 < 1) {
        v6 = 0;
    } else if (v2 < 8) {
        v6 = 0;
    } else {
        v7 = v2 & 0x80000007;
        if (v7 > -1) {
            v8 = v7;
        } else {
            v8 = ((uint32_t)(v7 - 1) | 0xfffffff8) + 1;
        }
        v9 = 4;
        v10 = 0;
        v11 = v5 + 32;
        do {
            v12 = v9 - 2;
            v13 = ((uint64_t)v3 << 32) | v3;
            v14 = v10 + 8;
            v15 = v11 - 32;
            *(uint128_u *)v15 = v_sub64x2(0, v_lshr64x2(v_shuffle32x4(v_sub32x4(v_add32x4(((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10)), 0x100000000), v13), 0, 0, 4, 1, 5), 31)) & *(uint128_u *)v15;
            v16 = v9 + 2;
            v17 = v11 - 16;
            *(uint128_u *)v17 = v_sub64x2(0, v_lshr64x2(v_shuffle32x4(v_sub32x4(v_add32x4(((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12)), 0x100000000), v13), 0, 0, 4, 1, 5), 31)) & *(uint128_u *)v17;
            *(uint128_u *)v11 = v_sub64x2(0, v_lshr64x2(v_shuffle32x4(v_sub32x4(v_add32x4(((uint128_t)(uint32_t)v9 << 96) | (((uint128_t)(uint32_t)v9 << 64) | (((uint64_t)(uint32_t)v9 << 32) | (uint32_t)v9)), 0x100000000), v13), 0, 0, 4, 1, 5), 31)) & *(uint128_u *)v11;
            v18 = v11 + 16;
            *(uint128_u *)v18 = v_sub64x2(0, v_lshr64x2(v_shuffle32x4(v_sub32x4(v_add32x4(((uint128_t)v16 << 96) | (((uint128_t)v16 << 64) | (((uint64_t)v16 << 32) | v16)), 0x100000000), v13), 0, 0, 4, 1, 5), 31)) & *(uint128_u *)v18;
            v9 = (uint32_t)v9 + 8;
            v10 = v14;
            v11 = v11 + 64;
        } while ((int32_t)v10 < (int32_t)(v2 - v8));
        v6 = v14;
    }
    if (v6 < (int32_t)v2) {
        v19 = v6;
        do {
            v20 = v5 + (v19 << 3);
            *(uint64_u *)v20 = *(uint64_u *)v20 & -((uint64_t)(v6 - v3) >> 31);
            v19 = v19 + 1;
            v6 = v6 + 1;
        } while (v19 < (int32_t)v2);
    }
    a2->f0x8_32 = v2;
    v21 = a3->f0x50_64;
    v22 = (int32_t)v1 < 1;
    if (v22) {
        v23 = 0;
    } else {
        v23 = 0;
        v24 = v1;
        do {
            v25 = sub_14129eb70(v5, v4, v1, v21 * *(uint64_u *)v5);
            v26 = v5 + ((int64_t)(int32_t)v1 << 3);
            v27 = *(uint64_u *)v26;
            v28 = v25 + (v27 + v23);
            *(uint64_u *)v26 = v28;
            v23 = (v28 != v27 ? 1 : v23) & (v28 <= v27);
            v5 = v5 + 8;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    if (sub_141215150(a1, v1) == 0) {
        return 0;
    }
    v29 = a1->f0x0_64;
    a1->f0x8_32 = v1;
    a1->f0x10_32 = a2->f0x10_32;
    v30 = a2->f0x0_64 + ((int64_t)(int32_t)v1 << 3);
    v31 = v23 - sub_14129ffe0(v29, v30, v4, v1);
    v32 = ((uint128_t)v31 << 64) | v31;
    if (v22) {
        v33 = 0;
    } else if (v1 < 8) {
        v33 = 0;
    } else {
        v34 = (int64_t)(int32_t)(v1 - 1) << 3;
        if (v30 > v29 + v34 || v30 + v34 < v29) {
            v35 = v1 & 0x80000007;
            if (v35 > -1) {
                v36 = v35;
            } else {
                v36 = ((uint32_t)(v35 - 1) | 0xfffffff8) + 1;
            }
            v37 = ~v32;
            v38 = v29 - v30;
            v39 = (void *)(v30 + 16);
            v33 = 0;
            v40 = 0;
            do {
                v41 = v39 + 64;
                v33 = v33 + 8;
                v40 = v40 + 8;
                v42 = v37 & *(uint128_u *)(v39 + v38 - 16);
                v43 = v39 - 16;
                v44 = *(uint128_u *)v43;
                *(uint128_u *)v43 = 0;
                v45 = v38 + (uint64_t)v41;
                *(uint128_u *)(v45 - 80) = v42 | (v44 & v32);
                v46 = (void *)(v45 - 64);
                v47 = v37 & *(uint128_u *)v46;
                v48 = *(uint128_u *)v39;
                *(uint128_u *)v39 = 0;
                *(uint128_u *)v46 = v47 | (v48 & v32);
                v49 = (void *)(v45 - 48);
                v50 = v37 & *(uint128_u *)v49;
                v51 = v39 + 16;
                v52 = *(uint128_u *)v51;
                *(uint128_u *)v51 = 0;
                *(uint128_u *)v49 = v50 | (v52 & v32);
                v53 = (void *)(v45 - 32);
                v54 = v37 & *(uint128_u *)v53;
                v55 = v39 + 32;
                v56 = *(uint128_u *)v55;
                *(uint128_u *)v55 = 0;
                *(uint128_u *)v53 = v54 | (v56 & v32);
                v39 = v41;
            } while (v40 < (int32_t)(v1 - v36));
        } else {
            v33 = 0;
        }
    }
    v57 = v33;
    if (v33 < (int32_t)v1) {
        v58 = (void *)(v30 + (v57 << 3));
        v59 = (int32_t)v1 - v57;
        do {
            v60 = v58 + 8;
            v61 = (uint64_t)v60 + (v29 - v30) - 8;
            *(uint64_u *)v61 = (~v31 & *(uint64_u *)v61) | (*(uint64_u *)v58 & v31);
            *(uint64_u *)v58 = 0;
            v58 = v60;
            v59 = v59 - 1;
        } while (v59 != 0);
    }
    return 1;
}
