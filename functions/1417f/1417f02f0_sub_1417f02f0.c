/* sub_1417f02f0 @ 0x1417f02f0
 * 1392 bytes, 68 blocks, 345 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f0367 sub_141747170
 *   0x1417f0383 (indirect)
 *   0x1417f038e sub_141747170
 *   0x1417f03aa (indirect)
 *   0x1417f0520 sub_14177c0b0
 *   0x1417f052a sub_14177c0b0
 *   0x1417f0540 sub_14177c7d0
 *   0x1417f0554 sub_14177c7d0
 *   0x1417f0654 sub_14177bcf0
 *   0x1417f0676 sub_14177bcf0
 *   0x1417f077c sub_14177bcf0
 *   0x1417f079d sub_14177bcf0
 *   0x1417f07f7 sub_141747170
 *   0x1417f0805 (indirect)
 *   0x1417f081b sub_141747170
 *   0x1417f0829 (indirect)
 *   0x1417f0832 sub_14177c0e0
 *   0x1417f083f sub_14177c0e0
 * structure: 38 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417f02f0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f02f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f02f0_32) == 12, "");

struct s_14177c7d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417f02f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f02f0_33) == 16, "");

struct s_1417f02f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f02f0_34) == 16, "");

struct s_1417f02f0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f02f0_35) == 16, "");

// 0x1417f02f0 sub_1417f02f0 (1392 bytes)
// likely: the result (heuristic)
int8_t sub_1417f02f0(uint32_t a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1417f02f0_32 *v1;
    uint32_t v2, v9, v11, v26, v43, v47, v56, v61;
    void *v3, *v6, *v12, *v13, *v16, *v17, *v18, *v21, *v22, *v27, *v28, *v31, *v32, *v33, *v34, *v35,
        *v46, *v48, *v49, *v51, *v52, *v54, *v55, *v57, *v60, *v62, *v63, *v65, *v66, *v68, *v69, *v71,
        *v73;
    uint64_t v4, v7, v10, v14, v15, v19, v20, v23, v24, v25, v29, v30, v36, v37, v40, v41, v42, v45, v50,
        v53, v59, v64, v67, v70, v72;
    struct s_14177c7d0_1 *v5;
    struct s_14177c7d0_1 *v8;
    struct s_1417f02f0_34 *v38;
    struct s_1417f02f0_35 *v39;
    float v44, v58;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_90;
    uint8_t local_88[40];
    uint8_t local_60[40];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = a2;
    if (a1 == 0) {
        return 0;
    }
    if (a2 == 0 || a3 == 0 || a4 == NULL) {
        return 0;
    }
    v1 = (struct s_1417f02f0_32 *)a6;
    shadow_0 = v1->f0x0_32;
    v2 = v1->f0x4_32;
    local_bc = v1->f0x8_32;
    local_c0 = v2;
    v3 = (void *)sub_141747170();
    v4 = (uint64_t)a1 << 2;
    v5 = (struct s_14177c7d0_1 *)VCALL(v3, 0)(v3, v4, 1) /* likely */;
    local_c8 = (uint64_t)v5;
    v6 = (void *)sub_141747170();
    v7 = (uint64_t)a3 << 2;
    v8 = (struct s_14177c7d0_1 *)VCALL(v6, 0)(v6, v7, 1) /* likely */;
    local_b0 = (uint64_t)v8;
    if (a1 < 4) {
        v9 = 0;
    } else {
        v10 = shadow_0;
        v11 = ((a1 - 4) >> 2) + 1;
        v12 = (void *)(shadow_1 + 16);
        v13 = (void *)v5 + 8;
        v14 = v11;
        do {
            v15 = v10 << 2;
            v16 = *(ptr_u *)(v12 - 8);
            *(uint32_u *)(v13 - 8) = *(uint32_u *)(*(uint64_u *)(v12 - 16) + v15);
            v17 = *(ptr_u *)v12;
            *(uint32_u *)(v13 - 4) = *(uint32_u *)(v16 + v15);
            v18 = *(ptr_u *)(v12 + 8);
            *(uint32_u *)v13 = *(uint32_u *)(v17 + v15);
            *(uint32_u *)(v13 + 4) = *(uint32_u *)(v18 + v15);
            v12 = v12 + 32;
            v13 = v13 + 16;
            v14 = v14 - 1;
        } while (v14 != 0);
        v9 = v11 << 2;
    }
    if (v9 < a1) {
        v19 = shadow_0;
        v20 = v9;
        v21 = (void *)(shadow_1 + (v20 << 3));
        v22 = (void *)v5 + (v20 << 2);
        v23 = a1 - v9;
        do {
            *(uint32_u *)v22 = *(uint32_u *)(*(uint64_u *)v21 + (v19 << 2));
            v21 = v21 + 8;
            v22 = v22 + 4;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    if (a3 < 4) {
        v24 = 0;
        v25 = shadow_0;
    } else {
        v25 = shadow_0;
        v26 = ((a3 - 4) >> 2) + 1;
        v27 = a4 + 16;
        v28 = (void *)v8 + 8;
        v29 = v26;
        do {
            v30 = v25 << 2;
            v31 = *(ptr_u *)(v27 - 8);
            *(uint32_u *)(v28 - 8) = *(uint32_u *)(*(uint64_u *)(v27 - 16) + v30);
            v32 = *(ptr_u *)v27;
            *(uint32_u *)(v28 - 4) = *(uint32_u *)(v31 + v30);
            v33 = *(ptr_u *)(v27 + 8);
            *(uint32_u *)v28 = *(uint32_u *)(v32 + v30);
            *(uint32_u *)(v28 + 4) = *(uint32_u *)(v33 + v30);
            v27 = v27 + 32;
            v28 = v28 + 16;
            v29 = v29 - 1;
        } while (v29 != 0);
        v24 = v26 << 2;
    }
    if ((uint32_t)v24 < a3) {
        v34 = a4 + (v24 << 3);
        v35 = (void *)v8 + (v24 << 2);
        v36 = a3 - (uint32_t)v24;
        do {
            *(uint32_u *)v35 = *(uint32_u *)(*(uint64_u *)v34 + ((uint64_t)(uint32_t)v25 << 2));
            v34 = v34 + 8;
            v35 = v35 + 4;
            v36 = v36 - 1;
        } while (v36 != 0);
    }
    sub_14177c0b0(local_60);
    sub_14177c0b0(local_88);
    v37 = *(uint64_u *)(sub_14177c7d0(local_60, v5, a1) + 8);
    v38 = (struct s_1417f02f0_34 *)sub_14177c7d0(local_88, v8, a3);
    v39 = (struct s_1417f02f0_35 *)a5;
    v40 = v4 + v37;
    local_a8 = v40;
    local_90 = v37;
    v41 = v38->f0x8_64;
    local_b8 = v41;
    v42 = v7 + v41;
    local_a0 = v42;
    if (v41 < v42) {
        for (; v37 < v40; v37 = v37 + 4, v40 = local_a8, v5 = local_c8) {
            v43 = *(uint32_u *)v37;
            v44 = *(float_u *)((void *)v5 + ((uint64_t)v43 << 2));
            while (v44 > *(float_u *)((void *)v8 + ((uint64_t)*(uint32_u *)v41 << 2))) {
                v41 = v41 + 4;
                if (v41 >= v42) break;
            }
            if (v41 >= v42) {
                v40 = local_a8;
                break;
            }
            v45 = shadow_0;
            v46 = (void *)v41;
            for (;;) {
                v47 = *(uint32_u *)v46;
                v46 = v46 + 4;
                v48 = *(ptr_u *)(shadow_1 + ((uint64_t)v43 << 3));
                if (*(float_u *)((void *)v8 + ((uint64_t)v47 << 2)) > *(float_u *)(v48 + (v45 << 2) + 12)) break;
                v49 = *(ptr_u *)(shadow_3 + ((uint64_t)v47 << 3));
                v50 = (uint64_t)local_c0 << 2;
                v51 = v49 + v50;
                v52 = v48 + v50;
                if (*(float_u *)v51 > *(float_u *)(v52 + 12)) goto continue_b37;
                if (*(float_u *)v52 > *(float_u *)(v51 + 12)) goto continue_b37;
                v53 = (uint64_t)local_bc << 2;
                v54 = v49 + v53;
                v55 = v48 + v53;
                if (*(float_u *)v54 > *(float_u *)(v55 + 12)) goto continue_b37;
                if (*(float_u *)v55 > *(float_u *)(v54 + 12)) goto continue_b37;
                if (v39->f0x4_32 == v39->f0x0_32) {
                    sub_14177bcf0(v39, 1);
                }
                *(uint32_u *)(v39->f0x8_64 + ((uint64_t)v39->f0x4_32 << 2)) = v43;
                v39->f0x4_32 = v39->f0x4_32 + 1;
                if (v39->f0x4_32 == v39->f0x0_32) {
                    sub_14177bcf0(v39, 1);
                }
                *(uint32_u *)(v39->f0x8_64 + ((uint64_t)v39->f0x4_32 << 2)) = v47;
                v39->f0x4_32 = v39->f0x4_32 + 1;
            continue_b37:
                v42 = local_a0;
                if ((uint64_t)v46 >= v42) break;
            }
        }
        v37 = local_90;
        v41 = local_b8;
    }
    if (v37 < v40) {
        while (v41 < v42) {
            v56 = *(uint32_u *)v41;
            v57 = (void *)local_c8;
            local_b8 = v41 + 4;
            v58 = *(float_u *)((void *)v8 + ((uint64_t)v56 << 2));
            while (v58 >= *(float_u *)(v57 + ((uint64_t)*(uint32_u *)v37 << 2))) {
                v37 = v37 + 4;
                if (v37 >= v40) break;
            }
            if (v37 >= v40) break;
            v59 = shadow_0;
            v60 = (void *)v37;
            for (;;) {
                v61 = *(uint32_u *)v60;
                v60 = v60 + 4;
                v62 = *(ptr_u *)(shadow_3 + ((uint64_t)v56 << 3));
                if (*(float_u *)(v57 + ((uint64_t)v61 << 2)) > *(float_u *)(v62 + (v59 << 2) + 12)) {
                    v41 = local_b8;
                    v42 = local_a0;
                    break;
                }
                v63 = *(ptr_u *)(shadow_1 + ((uint64_t)v61 << 3));
                v64 = (uint64_t)local_c0 << 2;
                v65 = v62 + v64;
                v66 = v63 + v64;
                if (*(float_u *)v65 > *(float_u *)(v66 + 12)) goto continue_b58;
                if (*(float_u *)v66 > *(float_u *)(v65 + 12)) goto continue_b58;
                v67 = (uint64_t)local_bc << 2;
                v68 = v62 + v67;
                v69 = v63 + v67;
                if (*(float_u *)v68 > *(float_u *)(v69 + 12)) goto continue_b58;
                if (*(float_u *)v69 > *(float_u *)(v68 + 12)) goto continue_b58;
                if (v39->f0x4_32 == v39->f0x0_32) {
                    sub_14177bcf0(v39, 1);
                }
                *(uint32_u *)(v39->f0x8_64 + ((uint64_t)v39->f0x4_32 << 2)) = v61;
                v39->f0x4_32 = v39->f0x4_32 + 1;
                if (v39->f0x4_32 == v39->f0x0_32) {
                    sub_14177bcf0(v39, 1);
                }
                *(uint32_u *)(v39->f0x8_64 + ((uint64_t)v39->f0x4_32 << 2)) = v56;
                v39->f0x4_32 = v39->f0x4_32 + 1;
            continue_b58:
                if ((uint64_t)v60 >= v40) {
                    v41 = local_b8;
                    v42 = local_a0;
                    break;
                }
                v57 = (void *)local_c8;
            }
        }
    }
    v70 = local_c8;
    if (v70 != 0) {
        v71 = (void *)sub_141747170();
        VCALL(v71, 3)(v71, v70) /* likely */;
    }
    v72 = local_b0;
    if (v72 != 0) {
        v73 = (void *)sub_141747170();
        VCALL(v73, 3)(v73, v72) /* likely */;
    }
    sub_14177c0e0(local_88);
    sub_14177c0e0(local_60);
    return 1;
}
