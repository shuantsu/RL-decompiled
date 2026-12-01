/* sub_141777fc0 @ 0x141777fc0
 * 892 bytes, 48 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbc28
 * calls:
 *   0x1417780b6 sub_14174ef10
 *   0x14177819f sub_1417789b0
 *   0x1417781fa sub_14174ee30
 *   0x14177828e (indirect)
 *   0x1417782c1 (indirect)
 *   0x141778319 (indirect)
 * structure: 28 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141777fc0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141777fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[716];
    uint32_t f0x354_32;
    uint64_t f0x358_64; /* struct s_141777fc0_32 * */
    uint8_t _pad_0x360[8];
    uint64_t f0x368_64; /* struct s_141777fc0_36 * */
    uint8_t _pad_0x370[8];
    uint64_t f0x378_64; /* struct s_141777fc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141777fc0_0) == 896, "");

struct s_141777fc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141777fc0_32) == 16, "");

struct s_141777fc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141777fc0_33) == 12, "");

struct s_141777fc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141777fc0_34) == 16, "");

struct s_141777fc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141777fc0_35) == 24, "");

struct s_141777fc0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141777fc0_36) == 24, "");

// 0x141777fc0 sub_141777fc0 (892 bytes)
// likely: that there is no result (heuristic)
void sub_141777fc0(struct s_141777fc0_0 *a1)
{
    struct s_141777fc0_32 *v1;
    uint32_t v2, v8, v10, v11, v12, v13, v15, v17, v21, v29, v30, v44;
    int64_t v3, v6, v39, v45;
    struct s_141777fc0_33 *v4;
    bool v5, v28;
    uint64_t v7, v18, v24, v25, v26, v27, v33, v35, v37, v38, v41, v42, v43, v46;
    int32_t v9, v19, v20;
    struct s_141777fc0_34 *v14;
    struct s_141777fc0_35 *v16;
    struct s_141777fc0_36 *v22;
    void *v23, *v31, *v32, *v34, *v36, *v40, *v47;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_30[16];
    uint64_t local_20;

    local_48 = 0xfffffffffffffffe;
    v1 = (struct s_141777fc0_32 *)a1->f0x358_64;
    v2 = (int64_t)(v1->f0x8_64 - v1->f0x0_64) / 12;
    *(uint128_u *)local_30 = 0;
    local_20 = 0;
    v3 = (int32_t)v2;
    v4 = *(ptr_u *)&local_30[8];
    v5 = (int32_t)v2 < 1;
    if (!v5) {
        *(uint32_u *)&local_40[4] = 0xffffffff;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = a1->f0x354_32;
            if (v9 < 1) {
                v10 = 0xffffffff;
            } else {
                v11 = *(uint32_u *)(a1->f0x50_64 + (v6 << 2));
                if (v11 != -1) {
                    v10 = v11;
                    goto L_b8;
                }
                v10 = v11;
            }
            if (v9 >= 2) {
                v12 = *(uint32_u *)(a1->f0x68_64 + (v6 << 2));
                if (v12 != -1) {
                    v10 = v12;
                    goto L_b8;
                }
                v10 = v12;
            }
            if (v9 >= 3) {
                v10 = *(uint32_u *)(a1->f0x80_64 + (v6 << 2));
            }
        L_b8:
            *(uint32_u *)local_40 = v10;
            if (v7 <= (uint64_t)v4) {
                v13 = (((int64_t)((uint64_t)v4 - *(uint64_u *)local_30) / 12) << 1) + 2;
                sub_14174ef10(local_30, v13);
                v4 = *(ptr_u *)&local_30[8];
            }
            v4->f0x0_64 = *(uint64_u *)local_40;
            v4->f0x8_32 = v8;
            v4 = (struct s_141777fc0_33 *)(*(uint64_u *)&local_30[8] + 12);
            *(ptr_u *)&local_30[8] = v4;
            v6 = v6 + 1;
            if (v6 >= v3) break;
            v7 = local_20;
            v8 = v8 + 1;
        }
    }
    v14 = (struct s_141777fc0_34 *)a1->f0x378_64;
    if ((int32_t)(uint32_t)((v14->f0x8_64 - v14->f0x0_64) >> 3) >= 1) {
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v14->f0x0_64 + ((uint64_t)v15 << 3));
            if ((int32_t)(uint32_t)((v16->f0x10_64 - v16->f0x8_64) >> 2) < 1) goto continue_14177815e;
            v17 = 0;
            do {
                v18 = *(uint64_u *)local_30 + (uint64_t)*(uint32_u *)(v16->f0x8_64 + ((uint64_t)v17 << 2)) * 12;
                if (*(uint32_u *)v18 == v15) {
                    *(uint32_u *)(v18 + 4) = v17;
                }
                v19 = v17 + 1;
                v17 = v19;
            } while ((int32_t)v17 < (int32_t)(uint32_t)((v16->f0x10_64 - v16->f0x8_64) >> 2));
        continue_14177815e:
            v20 = v15 + 1;
            v14 = (struct s_141777fc0_34 *)a1->f0x378_64;
            v15 = v20;
        } while ((int32_t)v15 < (int32_t)(uint32_t)((v14->f0x8_64 - v14->f0x0_64) >> 3));
        v4 = *(ptr_u *)&local_30[8];
    }
    v21 = (uint32_t)((int64_t)((uint64_t)v4 - *(uint64_u *)local_30) / 12) - 1;
    sub_1417789b0(local_30, 0, v21);
    v22 = (struct s_141777fc0_36 *)a1->f0x368_64;
    v23 = (void *)v22->f0x8_64;
    v24 = v22->f0x0_64;
    v25 = (uint64_t)v23 - v24;
    v26 = (int64_t)v25 >> 2;
    if (v2 <= (uint32_t)(v25 >> 2)) {
        if (v2 < (uint32_t)(v25 >> 2)) {
            v22->f0x8_64 = (uint64_t)v23 - (((uint64_t)v23 - (v24 + ((uint64_t)v2 << 2))) & 0xfffffffffffffffc);
        }
    } else {
        v27 = v2 - (uint32_t)(v25 >> 2);
        v28 = v2 == (uint32_t)(v25 >> 2);
        if (!v28) {
            if (v24 != 0) {
                v29 = (int64_t)(v22->f0x10_64 - v24) >> 2;
            } else {
                v29 = 0;
            }
            v30 = v26 + v27;
            if (v29 < v30) {
                sub_14174ee30(v22, v30 << 1);
                v23 = (void *)(v22->f0x0_64 + (v26 << 2));
            }
            v31 = v23 - 4;
            v32 = (void *)(v22->f0x8_64 - 4);
            v33 = v27 << 2;
            v34 = v32 + v33;
            while (v32 != v31) {
                *(uint32_u *)v34 = *(uint32_u *)v32;
                v32 = v32 - 4;
                v34 = v34 - 4;
            }
            if (!v28) {
                while (v27 != 0) {
                    *(uint32_u *)v23 = 0;
                    v27 = v27 - 1;
                    v23 = v23 + 4;
                }
            }
            v22->f0x8_64 = v22->f0x8_64 + v33;
        }
    }
    v35 = v22->f0x0_64;
    if (v35 == v22->f0x8_64) {
        if (v35 != 0) {
            v36 = *(ptr_u *)&g_1425578d0;
            VCALL(v36, 5)(v36, v35) /* likely */;
        }
        v22->f0x0_64 = 0;
        v22->f0x8_64 = 0;
        v22->f0x10_64 = 0;
    }
    v37 = v22->f0x8_64;
    if (v22->f0x10_64 > v37) {
        v38 = v22->f0x0_64;
        v39 = v37 - v38;
        v40 = *(ptr_u *)&g_1425578d0;
        v41 = VCALL(v40, 4)(v40, v38, (uint64_t)(uint32_t)((uint64_t)v39 >> 2) << 2) /* likely */;
        v22->f0x0_64 = v41;
        v42 = v41 + (v39 >> 2 << 2);
        v22->f0x8_64 = v42;
        v22->f0x10_64 = v42;
    }
    if (!v5) {
        v43 = 0;
        v44 = 0;
        v45 = 0;
        do {
            *(uint32_u *)(*(uint64_u *)a1->f0x368_64 + ((uint64_t)*(uint32_u *)(v43 + *(uint64_u *)local_30 + 8) << 2)) = v44;
            v45 = v45 + 1;
            v43 = v43 + 12;
            v44 = v44 + 1;
        } while (v45 < v3);
    }
    v46 = *(uint64_u *)local_30;
    if (v46 != 0) {
        v47 = *(ptr_u *)&g_1425578d0;
        VCALL(v47, 5)(v47, v46) /* likely */;
    }
    return;
}
