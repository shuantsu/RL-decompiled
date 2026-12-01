/* sub_1417f0870 @ 0x1417f0870
 * 1389 bytes, 68 blocks, 350 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdebc, unwind sub_1419fdec8
 * calls:
 *   0x1417f08ea sub_141747170
 *   0x1417f0906 (indirect)
 *   0x1417f0911 sub_141747170
 *   0x1417f092d (indirect)
 *   0x1417f0a73 sub_14177c0b0
 *   0x1417f0a7e sub_14177c0b0
 *   0x1417f0a92 sub_14177c7d0
 *   0x1417f0aa6 sub_14177c7d0
 *   0x1417f0bcb sub_14177bcf0
 *   0x1417f0bed sub_14177bcf0
 *   0x1417f0d14 sub_14177bcf0
 *   0x1417f0d35 sub_14177bcf0
 *   0x1417f0d77 sub_141747170
 *   0x1417f0d85 (indirect)
 *   0x1417f0d93 sub_141747170
 *   0x1417f0da1 (indirect)
 *   0x1417f0dab sub_14177c0e0
 *   0x1417f0db9 sub_14177c0e0
 * structure: 38 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417f0870(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f0870_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0870_32) == 12, "");

struct s_14177c7d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417f0870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0870_33) == 16, "");

struct s_1417f0870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0870_34) == 16, "");

struct s_1417f0870_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0870_35) == 16, "");

// 0x1417f0870 sub_1417f0870 (1389 bytes)
// likely: the result (heuristic)
int8_t sub_1417f0870(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1417f0870_32 *v1;
    void *v2, *v5, *v10, *v11, *v15, *v16, *v20, *v21, *v23, *v24, *v31, *v32, *v36, *v39, *v41, *v42,
        *v44, *v45, *v46, *v47, *v51, *v53, *v56, *v57, *v59, *v60, *v62, *v64;
    uint64_t v3, v6, v12, v13, v14, v17, v18, v22, v25, v26, v27, v28, v29, v35, v38, v40, v43, v50, v54,
        v55, v58, v61, v63;
    struct s_14177c7d0_1 *v4;
    struct s_14177c7d0_1 *v7;
    uint32_t v8, v9, v19, v33, v37, v48, v52;
    struct s_1417f0870_35 *v30;
    float v34, v49;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[40];
    uint8_t local_68[48];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    local_98 = 0xfffffffffffffffe;
    if (a1 == 0) {
        return 0;
    }
    if (a2 == NULL || a3 == 0 || a4 == NULL) {
        return 0;
    }
    v1 = (struct s_1417f0870_32 *)a6;
    shadow_0 = v1->f0x0_32;
    local_d8 = v1->f0x4_32;
    local_d4 = v1->f0x8_32;
    v2 = (void *)sub_141747170();
    v3 = (uint64_t)a1 << 2;
    v4 = (struct s_14177c7d0_1 *)VCALL(v2, 0)(v2, v3, 1) /* likely */;
    local_d0 = (uint64_t)v4;
    v5 = (void *)sub_141747170();
    v6 = (uint64_t)a3 << 2;
    v7 = (struct s_14177c7d0_1 *)VCALL(v5, 0)(v5, v6, 1) /* likely */;
    local_c8 = (uint64_t)v7;
    if (a1 < 4) {
        v8 = 0;
    } else {
        v9 = ((a1 - 4) >> 2) + 1;
        v10 = a2 + (((uint64_t)shadow_0 << 2) + 48);
        v11 = (void *)v4 + 8;
        v12 = v9;
        do {
            *(uint32_u *)(v11 - 8) = *(uint32_u *)(v10 - 48);
            *(uint32_u *)(v11 - 4) = *(uint32_u *)(v10 - 24);
            *(uint32_u *)v11 = *(uint32_u *)v10;
            *(uint32_u *)(v11 + 4) = *(uint32_u *)(v10 + 24);
            v10 = v10 + 96;
            v11 = v11 + 16;
            v12 = v12 - 1;
        } while (v12 != 0);
        v8 = v9 << 2;
    }
    if (v8 >= a1) {
        v13 = shadow_0;
    } else {
        v14 = v8;
        v13 = shadow_0;
        v15 = a2 + ((v13 + v14 * 6) << 2);
        v16 = (void *)v4 + (v14 << 2);
        v17 = a1 - v8;
        do {
            *(uint32_u *)v16 = *(uint32_u *)v15;
            v15 = v15 + 24;
            v16 = v16 + 4;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    if (a3 < 4) {
        v18 = 0;
    } else {
        v19 = ((a3 - 4) >> 2) + 1;
        v20 = a4 + 48 + ((uint64_t)(uint32_t)v13 << 2);
        v21 = (void *)v7 + 8;
        v22 = v19;
        do {
            *(uint32_u *)(v21 - 8) = *(uint32_u *)(v20 - 48);
            *(uint32_u *)(v21 - 4) = *(uint32_u *)(v20 - 24);
            *(uint32_u *)v21 = *(uint32_u *)v20;
            *(uint32_u *)(v21 + 4) = *(uint32_u *)(v20 + 24);
            v20 = v20 + 96;
            v21 = v21 + 16;
            v22 = v22 - 1;
        } while (v22 != 0);
        v18 = v19 << 2;
    }
    if ((uint32_t)v18 < a3) {
        v23 = a4 + (((uint32_t)v13 + v18 * 6) << 2);
        v24 = (void *)v7 + (v18 << 2);
        v25 = a3 - (uint32_t)v18;
        do {
            *(uint32_u *)v24 = *(uint32_u *)v23;
            v23 = v23 + 24;
            v24 = v24 + 4;
            v25 = v25 - 1;
        } while (v25 != 0);
    }
    sub_14177c0b0(local_68);
    sub_14177c0b0(local_90);
    v26 = *(uint64_u *)(sub_14177c7d0(local_68, v4, a1) + 8);
    v27 = *(uint64_u *)(sub_14177c7d0(local_90, v7, a3) + 8);
    local_b8 = v27;
    v28 = v3 + v26;
    local_b0 = v28;
    v29 = v6 + v27;
    local_c0 = v29;
    local_a0 = v26;
    v30 = (struct s_1417f0870_35 *)a5;
    if (v27 < v29) {
        v31 = (void *)local_c8;
        v32 = (void *)shadow_1;
        for (; v26 < v28; v26 = v26 + 4, v28 = local_b0, v4 = local_d0) {
            v33 = *(uint32_u *)v26;
            v34 = *(float_u *)((void *)v4 + ((uint64_t)v33 << 2));
            while (v34 > *(float_u *)(v31 + ((uint64_t)*(uint32_u *)v27 << 2))) {
                v27 = v27 + 4;
                if (v27 >= v29) break;
            }
            if (v27 >= v29) {
                v28 = local_b0;
                break;
            }
            v35 = shadow_0 + (uint64_t)v33 * 6;
            v36 = (void *)v27;
            v29 = local_c0;
            for (;;) {
                v37 = *(uint32_u *)v36;
                v36 = v36 + 4;
                if (*(float_u *)(v31 + ((uint64_t)v37 << 2)) > *(float_u *)(v32 + (v35 << 2) + 12)) break;
                v38 = shadow_3 + (uint64_t)v37 * 24;
                v39 = v32 + (uint64_t)v33 * 24;
                v40 = (uint64_t)local_d8 << 2;
                v41 = (void *)(v38 + v40);
                v42 = v39 + v40;
                if (*(float_u *)v41 > *(float_u *)(v42 + 12)) goto continue_b37;
                if (*(float_u *)v42 > *(float_u *)(v41 + 12)) goto continue_b37;
                v43 = (uint64_t)local_d4 << 2;
                v44 = (void *)(v38 + v43);
                v45 = v39 + v43;
                if (*(float_u *)v44 > *(float_u *)(v45 + 12)) goto continue_b37;
                if (*(float_u *)v45 > *(float_u *)(v44 + 12)) goto continue_b37;
                if (v30->f0x4_32 == v30->f0x0_32) {
                    sub_14177bcf0(v30, 1);
                }
                *(uint32_u *)(v30->f0x8_64 + ((uint64_t)v30->f0x4_32 << 2)) = v33;
                v30->f0x4_32 = v30->f0x4_32 + 1;
                if (v30->f0x4_32 == v30->f0x0_32) {
                    sub_14177bcf0(v30, 1);
                }
                *(uint32_u *)(v30->f0x8_64 + ((uint64_t)v30->f0x4_32 << 2)) = v37;
                v30->f0x4_32 = v30->f0x4_32 + 1;
                v32 = (void *)shadow_1;
            continue_b37:
                v29 = local_c0;
                v31 = (void *)local_c8;
                if ((uint64_t)v36 >= v29) break;
            }
        }
        v26 = local_a0;
        v27 = local_b8;
    }
    if (v26 < v28) {
        v46 = (void *)local_d0;
        v47 = (void *)shadow_3;
        while (v27 < v29) {
            v48 = *(uint32_u *)v27;
            local_b8 = v27 + 4;
            v49 = *(float_u *)(local_c8 + ((uint64_t)v48 << 2));
            while (v49 >= *(float_u *)(v46 + ((uint64_t)*(uint32_u *)v26 << 2))) {
                v26 = v26 + 4;
                if (v26 >= v28) break;
            }
            if (v26 >= v28) break;
            v50 = shadow_0 + (uint64_t)v48 * 6;
            v51 = (void *)v26;
            for (;;) {
                v52 = *(uint32_u *)v51;
                v51 = v51 + 4;
                if (*(float_u *)(v46 + ((uint64_t)v52 << 2)) > *(float_u *)(v47 + (v50 << 2) + 12)) {
                    v27 = local_b8;
                    v29 = local_c0;
                    break;
                }
                v53 = v47 + (uint64_t)v48 * 24;
                v54 = shadow_1 + (uint64_t)v52 * 24;
                v55 = (uint64_t)local_d8 << 2;
                v56 = v53 + v55;
                v57 = (void *)(v54 + v55);
                if (*(float_u *)v56 > *(float_u *)(v57 + 12)) goto continue_b59;
                if (*(float_u *)v57 > *(float_u *)(v56 + 12)) goto continue_b59;
                v58 = (uint64_t)local_d4 << 2;
                v59 = v53 + v58;
                v60 = (void *)(v54 + v58);
                if (*(float_u *)v59 > *(float_u *)(v60 + 12)) goto continue_b59;
                if (*(float_u *)v60 > *(float_u *)(v59 + 12)) goto continue_b59;
                if (v30->f0x4_32 == v30->f0x0_32) {
                    sub_14177bcf0(v30, 1);
                }
                *(uint32_u *)(v30->f0x8_64 + ((uint64_t)v30->f0x4_32 << 2)) = v52;
                v30->f0x4_32 = v30->f0x4_32 + 1;
                if (v30->f0x4_32 == v30->f0x0_32) {
                    sub_14177bcf0(v30, 1);
                }
                *(uint32_u *)(v30->f0x8_64 + ((uint64_t)v30->f0x4_32 << 2)) = v48;
                v30->f0x4_32 = v30->f0x4_32 + 1;
                v46 = (void *)local_d0;
                v47 = (void *)shadow_3;
            continue_b59:
                if ((uint64_t)v51 >= v28) {
                    v27 = local_b8;
                    v29 = local_c0;
                    break;
                }
            }
        }
    }
    v61 = local_d0;
    if (v61 != 0) {
        v62 = (void *)sub_141747170();
        VCALL(v62, 3)(v62, v61) /* likely */;
    }
    v63 = local_c8;
    if (v63 != 0) {
        v64 = (void *)sub_141747170();
        VCALL(v64, 3)(v64, v63) /* likely */;
    }
    sub_14177c0e0(local_90);
    sub_14177c0e0(local_68);
    return 1;
}
