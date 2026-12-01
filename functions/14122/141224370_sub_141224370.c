/* sub_141224370 @ 0x141224370
 * source (likely, from 2 reporter calls): crypto\ec\ec_lib.c:1017-1021
 * contains code of (likely; no name: none is this function's alone): EC_POINT_cmp (crypto\ec\ec_lib.c:1017-1021, in 2 functions)
 * 730 bytes, 41 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122437d __chkstk
 *   0x1412243d6 sub_14126f2b0
 *   0x14122440b sub_14126f3c0
 *   0x141224413 sub_14126f0e0
 *   0x14122441e sub_14126f0e0
 *   0x14122442e sub_14126f0e0
 *   0x141224439 sub_14126f0e0
 *   0x141224446 sub_14126f0e0
 *   0x141224453 sub_14126f0e0
 *   0x141224463 sub_14126efa0
 *   0x14122446b sub_14126f020
 *   0x1412244aa (indirect)
 *   0x1412244cd (indirect)
 *   0x1412244e0 sub_141213fa0
 *   0x1412244fa sub_141213fa0
 *   0x14122450d sub_141213fa0
 *   0x141224531 sub_1411f1920
 *   0x141224549 sub_1411f1a40
 *   0x141224591 (indirect)
 *   0x1412245ae sub_141213fa0
 *   0x1412245c2 sub_1404e7ad0
 *   0x1412245ce sub_1404e7ad0
 *   0x1412245dd sub_141213fa0
 *   0x1412245ef sub_1411f1920
 *   0x141224607 sub_1411f1a40
 *   0x141224618 sub_1411f1b40
 *   0x141224625 sub_14126efa0
 *   0x14122462d sub_14126f020
 * structure: 26 ifs, 0 switches, 0 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f85170 "EC_POINT_cmp"
 * interface:
 *   signature: i32@rax sub_141224370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141224370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141224370_32 * */
    uint64_t f0x10_64; /* struct s_141213fa0_1 * */
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224370_1) == 36, "");

struct s_141224370_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141224370_33 * */
    uint64_t f0x10_64; /* struct s_141213fa0_0 * */
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224370_0) == 36, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141224370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224370_32) == 12, "");

struct s_141224370_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224370_33) == 12, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x141224370 sub_141224370 (730 bytes)
// likely: the result (heuristic)
int32_t sub_141224370(struct s_141224370_0 *a1, struct s_141224370_1 *a2, struct s_14126efa0_0 *a3)
{
    void *v1;
    uint32_t v2, v3, v15, v17, v18, v23, v25;
    struct s_14126efa0_0 *v4;
    struct s_141213fa0_0 *v5;
    struct s_141213fa0_0 *v6;
    struct s_141213fa0_0 *v7;
    struct s_141213fa0_1 *v8;
    struct s_141213fa0_1 *v9;
    struct s_141213fa0_1 *v10;
    uint64_t v11, v14, v24;
    struct s_141224370_32 *v12;
    struct s_141224370_33 *v13;
    bool v16;
    struct s_141213fa0_0 *v19;
    struct s_141213fa0_1 *v20;
    struct s_1404e7ad0_0 *v21;
    struct s_1404e7ad0_0 *v22;

    __chkstk();
    v1 = (void *)a1->f0x0_64;
    if (*(uint32_u *)(v1 + 4) != *(uint32_u *)(a2->f0x0_64 + 4)) {
        return 1;
    }
    v2 = a1->f0x20_32;
    if (v2 != 0) {
        v3 = a2->f0x20_32;
        if (v3 != 0 && v2 != v3) {
            return 1;
        }
    }
    if ((*(uint8_t *)v1 & 2) != 0) {
        return 0;
    }
    if (a3 != NULL) {
        v4 = NULL;
    } else {
        a3 = (struct s_14126efa0_0 *)sub_14126f2b0();
        if (a3 == NULL) {
            return (uint64_t)a3 - 1;
        }
        v4 = a3;
    }
    sub_14126f3c0(a3);
    v5 = (struct s_141213fa0_0 *)sub_14126f0e0(a3);
    v6 = (struct s_141213fa0_0 *)sub_14126f0e0(a3);
    v7 = (struct s_141213fa0_0 *)sub_14126f0e0(a3);
    v8 = (struct s_141213fa0_1 *)sub_14126f0e0(a3);
    v9 = (struct s_141213fa0_1 *)sub_14126f0e0(a3);
    v10 = (struct s_141213fa0_1 *)sub_14126f0e0(a3);
    if (v10 != NULL) {
        if ((uint32_t)VCALL(a1, 6)(a1, v5, v6, v7, a3) /* likely */ != 0) {
            if ((uint32_t)VCALL(a2, 6)(a2, v8, v9, v10, a3) /* likely */ != 0) {
                if ((uint32_t)sub_141213fa0(v5, v8) == 0) {
                    if ((uint32_t)sub_141213fa0(v6, v9) == 0) {
                        if ((uint32_t)sub_141213fa0(v7, v10) == 0) {
                            v11 = a1->f0x0_64;
                            v12 = (struct s_141224370_32 *)a2->f0x8_64;
                            v13 = (struct s_141224370_33 *)a1->f0x8_64;
                            v14 = *(uint64_u *)(v11 + 200);
                            if (v14 != 0) {
                                if (v11 == v13->f0x0_64) {
                                    v15 = a1->f0x20_32;
                                    v16 = v15 == 0;
                                    if (!v16) {
                                        v17 = v13->f0x8_32;
                                        if (v17 != 0 && v15 != v17) goto L_b36;
                                    }
                                    if (v11 == v12->f0x0_64) {
                                        if (!v16) {
                                            v18 = v12->f0x8_32;
                                            if (v18 != 0 && v15 != v18) goto L_b36;
                                        }
                                        if ((uint32_t)((fn_t)v14)(a1, v13, v12, a3) /* likely */ != 0) goto L_b38;
                                        v19 = (struct s_141213fa0_0 *)a1->f0x10_64;
                                        if (v19 != NULL) {
                                            v20 = (struct s_141213fa0_1 *)a2->f0x10_64;
                                            if (v20 != NULL) {
                                                if ((uint32_t)sub_141213fa0(v19, v20) != 0) goto L_b38;
                                                v21 = (struct s_1404e7ad0_0 *)a1->f0x18_64;
                                                v22 = (struct s_1404e7ad0_0 *)a2->f0x18_64;
                                                if ((uint32_t)sub_1404e7ad0(v21) != 0) {
                                                    v23 = 0;
                                                    goto L_b39;
                                                }
                                                if ((uint32_t)sub_1404e7ad0(v22) != 0) {
                                                    v23 = 0;
                                                    goto L_b39;
                                                }
                                                if ((uint32_t)sub_141213fa0(v21, v22) == 0) {
                                                    v23 = 0;
                                                    goto L_b39;
                                                }
                                                goto L_b38;
                                            }
                                        }
                                        v23 = 0xffffffff;
                                        goto L_b39;
                                    }
                                }
                            L_b36:
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\ec\\ec_lib.c", 1021, "EC_POINT_cmp");
                                v24 = 101;
                            } else {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\ec\\ec_lib.c", 1017, "EC_POINT_cmp");
                                v24 = 0xc0101;
                            }
                            sub_1411f1b40(16, v24, 0) /* likely */;
                        }
                    }
                }
            }
        }
    L_b38:
        v23 = 1;
    L_b39:
        sub_14126efa0(a3);
        sub_14126f020(v4);
        v25 = v23;
    } else {
        sub_14126efa0(a3);
        sub_14126f020(v4);
        v25 = (uint64_t)v10 - 1;
    }
    return v25;
}
