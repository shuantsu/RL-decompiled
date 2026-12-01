/* sub_1412784f0 @ 0x1412784f0
 * source (likely, from 3 reporter calls): crypto\ec\ecp_smpl.c:1230-1360
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GFp_simple_points_make_affine (crypto\ec\ecp_smpl.c:1275)
 * 1237 bytes, 63 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141278503 __chkstk
 *   0x14127854b sub_14126f2d0
 *   0x141278569 sub_14126f3c0
 *   0x141278571 sub_14126f0e0
 *   0x14127857c sub_14126f0e0
 *   0x1412785a4 sub_1411e16d0
 *   0x1412785c0 sub_1412147b0
 *   0x1412785ea sub_1404e7ad0
 *   0x1412785fe sub_1412141c0
 *   0x141278620 (indirect)
 *   0x14127862a sub_141214b70
 *   0x14127866a sub_1404e7ad0
 *   0x141278697 (indirect)
 *   0x1412786ba sub_1412141c0
 *   0x1412786e9 (indirect)
 *   0x1412786f7 sub_1411f1920
 *   0x14127870f sub_1411f1a40
 *   0x141278720 sub_1411f1b40
 *   0x14127872b sub_14126efa0
 *   0x141278735 sub_14126f020
 *   0x14127875a sub_141213f20
 *   0x141278777 sub_1411e1720
 *   0x1412787b0 (indirect)
 *   0x1412787ca (indirect)
 *   0x141278807 sub_1404e7ad0
 *   0x14127882c (indirect)
 *   0x141278852 (indirect)
 *   0x14127886c sub_1412141c0
 *   0x141278897 sub_1404e7ad0
 *   0x1412788aa sub_1412141c0
 *   0x1412788d8 sub_1404e7ad0
 *   0x1412788f5 (indirect)
 *   0x141278918 (indirect)
 *   0x14127893b (indirect)
 *   0x14127895e (indirect)
 *   0x141278988 (indirect)
 *   0x141278992 sub_141214b70
 * structure: 40 ifs, 0 switches, 5 loops, 14 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9bbc0 "crypto\\ec\\ecp_smpl.c"
 *   0x141f9bc88 "ossl_ec_GFp_simple_points_make_affine"
 * interface:
 *   signature: i64@rax sub_1412784f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412784f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412784f0_0) == 176, "");

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412147b0_16; /* likely: accessed elsewhere (types.h) */

struct s_1412784f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412784f0_32) == 40, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412784f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412784f0_33) == 40, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1412784f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412784f0_34) == 40, "");

struct s_1412784f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1404e7ad0_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412784f0_35) == 44, "");

// 0x1412784f0 sub_1412784f0 (1237 bytes)
// likely: the result (heuristic)
uint64_t sub_1412784f0(struct s_1412784f0_0 *a1, uint64_t a2, void *a3, struct s_14126efa0_0 *a4)
{
    struct s_14126efa0_0 *v1;
    struct s_1412141c0_1 *v2;
    struct s_1412141c0_1 *v3;
    uint32_t v4;
    uint64_t v5, v6, v8, v10, v12, v15, v16, v18, v20, v21, v22, v24, v26, v27, v29, v31;
    bool v7, v14, v19;
    struct s_1412147b0_16 *v9;
    struct s_1412141c0_0 *v11;
    struct s_141214b70_0 *v13;
    void *v17, *v23;
    struct s_1412784f0_35 *v25;
    struct s_1404e7ad0_0 *v28;
    struct s_141214b70_0 *v30;
    struct s_141213f20_0 *v32;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    __chkstk();
    local_48 = 0;
    if (a2 == 0) {
        return (uint32_t)(a2 + 1);
    }
    if (a4 != NULL) {
        v1 = NULL;
    } else {
        a4 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
        local_48 = (uint64_t)a4;
        if (a4 == NULL) {
            return (uint64_t)a4;
        }
        v1 = a4;
    }
    sub_14126f3c0(a4);
    v2 = (struct s_1412141c0_1 *)sub_14126f0e0(a4);
    v3 = (struct s_1412141c0_1 *)sub_14126f0e0(a4);
    local_50 = (uint64_t)v3;
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = a2 << 3;
        v5 = sub_1411e16d0(v6);
        if (v5 == 0) {
            v4 = 0;
        } else {
            v7 = a2 == 0;
            if (!v7) {
                v8 = 0;
                do {
                    v9 = (struct s_1412147b0_16 *)sub_1412147b0();
                    *(ptr_u *)(v5 + (v8 << 3)) = v9;
                    if (v9 == NULL) {
                        v4 = 0;
                        goto L_b28;
                    }
                    v8 = v8 + 1;
                } while (v8 < a2);
            }
            v10 = sub_1404e7ad0(*(uint64_u *)(*(uint64_u *)a3 + 32));
            v11 = *(ptr_u *)v5;
            if ((uint32_t)v10 != 0) {
                v12 = *(uint64_u *)(a1->f0x0_64 + 296);
                if (v12 == 0) {
                    v13 = (struct s_141214b70_0 *)sub_141214b70(v11, 1);
                } else {
                    v13 = (struct s_141214b70_0 *)((fn_t)v12)(a1, v11, a4) /* likely */;
                }
                v14 = (uint32_t)(uint64_t)v13 == 0;
            } else {
                v14 = sub_1412141c0(v11, *(uint64_u *)(*(uint64_u *)a3 + 32)) == 0;
            }
            if (v14) {
                v4 = 0;
            } else {
                if (a2 >= 2) {
                    v15 = v5 - (uint64_t)a3;
                    local_58 = v15;
                    v16 = v15 - 8;
                    local_40 = v16;
                    v17 = a3 + 8;
                    v18 = 1;
                    for (;;) {
                        if ((uint32_t)sub_1404e7ad0(*(uint64_u *)(*(uint64_u *)v17 + 32)) != 0) {
                            v19 = sub_1412141c0(*(uint64_u *)(v17 + v15), *(uint64_u *)(v17 - (uint64_t)a3 + v5 - 8)) == 0;
                        } else {
                            v19 = (uint32_t)VCALL(a1, 31)(a1, *(uint64_u *)(v17 + v15), *(uint64_u *)(v17 + v16), *(uint64_u *)(*(uint64_u *)v17 + 32), a4) /* likely */ == 0;
                        }
                        if (v19) goto L_b27;
                        v18 = v18 + 1;
                        if (v18 >= a2) break;
                        v17 = v17 + 8;
                    }
                }
                if ((uint32_t)VCALL(a1, 34)(a1, v2, *(uint64_u *)(v5 + v6 - 8), a4) /* likely */ != 0) {
                    v20 = *(uint64_u *)(a1->f0x0_64 + 280);
                    if (v20 != 0) {
                        if ((uint32_t)((fn_t)v20)(a1, v2, v2, a4) /* likely */ == 0) goto L_b27;
                        if ((uint32_t)VCALL(a1, 35)(a1, v2, v2, a4) /* likely */ == 0) goto L_b27;
                    }
                    v21 = a2 - 1;
                    if (a2 != 1) {
                        v22 = v5 - (uint64_t)a3 - 8;
                        local_40 = v22;
                        v23 = a3 + (v21 << 3);
                        do {
                            if ((uint32_t)sub_1404e7ad0(*(uint64_u *)(*(uint64_u *)v23 + 32)) != 0) goto continue_b45;
                            if ((uint32_t)VCALL(a1, 31)(a1, v3, *(uint64_u *)(v23 + v22), v2, a4) /* likely */ == 0) goto L_b27;
                            if ((uint32_t)VCALL(a1, 31)(a1, v2, v2, *(uint64_u *)(*(uint64_u *)v23 + 32), a4) /* likely */ == 0) goto L_b27;
                            if (sub_1412141c0(*(uint64_u *)(*(uint64_u *)v23 + 32), v3) == 0) goto L_b27;
                        continue_b45:
                            v23 = v23 - 8;
                            v21 = v21 - 1;
                        } while (v21 != 0);
                    }
                    if ((uint32_t)sub_1404e7ad0(*(uint64_u *)(*(uint64_u *)a3 + 32)) == 0) {
                        if (sub_1412141c0(*(uint64_u *)(*(uint64_u *)a3 + 32), v2) == 0) goto L_b27;
                    }
                    if (!v7) {
                        v24 = 0;
                        do {
                            v25 = *(ptr_u *)(a3 + (v24 << 3));
                            if ((uint32_t)sub_1404e7ad0(v25->f0x20_64) != 0) goto continue_b60;
                            if ((uint32_t)VCALL(a1, 32)(a1, v2, v25->f0x20_64, a4) /* likely */ == 0) goto L_b27;
                            v26 = v25->f0x10_64;
                            if ((uint32_t)VCALL(a1, 31)(a1, v26, v26, v2, a4) /* likely */ == 0) goto L_b27;
                            if ((uint32_t)VCALL(a1, 31)(a1, v2, v2, v25->f0x20_64, a4) /* likely */ == 0) goto L_b27;
                            v27 = v25->f0x18_64;
                            if ((uint32_t)VCALL(a1, 31)(a1, v27, v27, v2, a4) /* likely */ == 0) goto L_b27;
                            v28 = (struct s_1404e7ad0_0 *)v25->f0x20_64;
                            v29 = *(uint64_u *)(a1->f0x0_64 + 296);
                            if (v29 == 0) {
                                v30 = (struct s_141214b70_0 *)sub_141214b70(v28, 1);
                            } else {
                                v30 = (struct s_141214b70_0 *)((fn_t)v29)(a1, v28, a4) /* likely */;
                            }
                            if ((uint32_t)(uint64_t)v30 == 0) goto L_b27;
                            v25->f0x28_32 = 1;
                        continue_b60:
                            v24 = v24 + 1;
                        } while (v24 < a2);
                    }
                    v4 = 1;
                    goto L_b28;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecp_smpl.c", 1275, "ossl_ec_GFp_simple_points_make_affine");
                sub_1411f1b40(16, 0x80003, 0) /* likely */;
            L_b27:
                v4 = 0;
            }
        }
    }
L_b28:
    sub_14126efa0(a4);
    sub_14126f020(v1);
    if (v5 == 0) {
        a4 = (struct s_14126efa0_0 *)(uint64_t)v4;
        return (uint64_t)a4;
    }
    if (a2 != 0) {
        v31 = 0;
        do {
            v32 = *(ptr_u *)(v5 + (v31 << 3));
            if (v32 == NULL) break;
            sub_141213f20(v32);
            v31 = v31 + 1;
        } while (v31 < a2);
    }
    sub_1411e1720();
    a4 = (struct s_14126efa0_0 *)(uint64_t)v4;
    return (uint64_t)a4;
}
