/* sub_1411f24e0 @ 0x1411f24e0
 * source (likely, from 3 reporter calls): crypto\objects\obj_dat.c:519
 * contains code of (likely; no name: none is this function's alone): OBJ_nid2sn (crypto\objects\obj_dat.c, in 2 functions), OBJ_nid2ln (crypto\objects\obj_dat.c, in 2 functions)
 * 1205 bytes, 89 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f24ed __chkstk
 *   0x1411f255b sub_1411f2410
 *   0x1411f258d sub_1411f1920
 *   0x1411f25a5 sub_1411e1b30
 *   0x1411f25d1 sub_1411f1750
 *   0x1411f25ee sub_1411f1920
 *   0x1411f2606 sub_1411f1a40
 *   0x1411f2615 sub_1411f1b40
 *   0x1411f2635 sub_1411f1920
 *   0x1411f264f sub_1411e1b30
 *   0x1411f2682 sub_1411f1750
 *   0x1411f26a6 sub_1411ee140
 *   0x1411f26c4 sub_1411f1920
 *   0x1411f26dc sub_1411f1a40
 *   0x1411f26eb sub_1411f1b40
 *   0x1411f2756 sub_141247480
 *   0x1411f2782 sub_1412147b0
 *   0x1411f2798 sub_141214b70
 *   0x1411f27b6 sub_141247ab0
 *   0x1411f27f7 sub_141247990
 *   0x1411f2846 sub_1412446c0
 *   0x1411f288e sub_1411ee140
 *   0x1411f28c5 sub_1411e1720
 *   0x1411f28e3 sub_1412083e0
 *   0x1411f2917 sub_1411ee140
 *   0x1411f294a sub_141214310
 *   0x1411f297d __security_check_cookie
 * structure: 45 ifs, 0 switches, 5 loops, 10 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f80ca0 "crypto\\objects\\obj_dat.c"
 *   0x141f80ce0 "OBJ_nid2sn"
 *   0x141f80cf0 "OBJ_nid2ln"
 *   0x141f80d0c ".%lu"
 * globals:
 *   0x141f68a10 g_141f68a10 addr|indexed
 *   0x141f68a18 g_141f68a18 read|addr|indexed 8
 *   0x141f68a20 g_141f68a20 read|addr|indexed 4
 *   0x14251a140 g_14251a140 read 8
 * interface:
 *   signature: i32@rax sub_1411f24e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f24e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f24e0_2) == 32, "");

struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f24e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f24e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f24e0_32) == 16, "");

struct s_1411f24e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f24e0_33) == 16, "");

struct s_1411f24e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f24e0_34) == 16, "");

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f24e0 sub_1411f24e0 (1205 bytes)
// likely: the result (heuristic)
int32_t sub_1411f24e0(void *a1, int32_t a2, struct s_1411f24e0_2 *a3, uint32_t a4)
{
    uint64_t v1, v7, v9, v12, v13, v14, v25, v26, v28, v29, v31;
    bool v2, v4, v23;
    uint32_t v3, v18, v20, v21;
    struct s_1411f1750_0 *v5;
    struct s_1411f24e0_32 *v6;
    void *v8, *v16, *v27;
    struct s_1411f1750_0 *v10;
    struct s_1411f24e0_34 *v11;
    int32_t v15, v19, v30;
    struct s_141214250_0 *v17;
    int8_t v22;
    uint8_t v24;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint8_t local_90[16];
    uint32_t local_80;
    uint8_t local_68[32];

    __chkstk();
    v1 = a2;
    local_e8 = 0;
    v2 = a1 == NULL;
    if (!v2 && a2 >= 1) {
        *(uint8_t *)a1 = 0;
    }
    if (a3 == NULL) {
        return 0;
    }
    if (a3->f0x18_64 == 0) {
        return 0;
    }
    if (a4 == 0) {
        v3 = (uint32_t)sub_1411f2410(a3);
        if (v3 != 0) {
            v4 = v3 > 1247;
            if (v4) {
                sub_1411e1b30(64, 0);
                v5 = *(ptr_u *)&g_14251a140;
                if (v5 == NULL) goto L_b18;
                local_d8 = 3;
                local_d0 = (uint64_t)local_b8;
                local_a8 = v3;
                v6 = (struct s_1411f24e0_32 *)sub_1411f1750(v5, &local_d8) /* likely */;
                if (v6 == NULL) {
                    sub_1411f1920();
                    v7 = 306;
                    goto L_b17;
                }
                v8 = *(ptr_u *)(v6->f0x8_64 + 8);
            } else {
                v9 = (int64_t)(int32_t)v3 * 40;
                if (*(uint32_u *)(g_141f68a20 + v9) == 0) {
                    sub_1411f1920();
                    v7 = 287;
                    goto L_b17;
                }
                v8 = *(ptr_u *)(g_141f68a18 + v9);
            }
            if (v8 != NULL) goto L_b26;
            goto L_b18;
        L_b17:
            sub_1411f1a40("crypto\\objects\\obj_dat.c", v7, "OBJ_nid2ln");
            sub_1411f1b40(8, 101, 0) /* likely */;
        L_b18:
            if (v4) {
                sub_1411e1b30(64, 0);
                v10 = *(ptr_u *)&g_14251a140;
                if (v10 == NULL) goto L_b33;
                local_c8 = 3;
                local_c0 = (uint64_t)local_90;
                local_80 = v3;
                v11 = (struct s_1411f24e0_34 *)sub_1411f1750(v10, &local_c8) /* likely */;
                if (v11 == NULL) {
                    sub_1411f1920();
                    v12 = 276;
                    goto L_b32;
                }
                v13 = v11->f0x8_64;
            } else {
                v14 = (int64_t)(int32_t)v3 * 40;
                if (*(uint32_u *)(g_141f68a20 + v14) == 0) {
                    sub_1411f1920();
                    v12 = 257;
                    goto L_b32;
                }
                v13 = v14 + (uint64_t)g_141f68a10;
            }
            v8 = *(ptr_u *)v13;
            if (v8 == NULL) goto L_b33;
            goto L_b26;
        L_b32:
            sub_1411f1a40("crypto\\objects\\obj_dat.c", v12, "OBJ_nid2sn");
            sub_1411f1b40(8, 101, 0) /* likely */;
        }
    }
L_b33:
    v15 = a3->f0x14_32;
    v16 = (void *)a3->f0x18_64;
    local_e0 = 1;
    if (v15 < 1) {
        v17 = NULL;
        v18 = 0;
        sub_141214310(v17);
        return v18;
    }
    v19 = v15;
    v17 = NULL;
    do {
        v20 = 0;
        v21 = 0;
        for (;;) {
            v22 = *(uint8_t *)v16;
            v16 = v16 + 1;
            local_e4 = v19 - 1;
            if (v19 == 1 && v22 < 0) {
                v18 = 0xffffffff;
                sub_141214310(v17);
                return v18;
            }
            v23 = v20 == 0;
            if (v23) {
                v21 = v21 | ((uint32_t)(uint8_t)v22 & 0x7f);
            } else if ((uint32_t)sub_141247480(v17, (uint32_t)(uint8_t)v22 & 0x7f) == 0) {
                v18 = 0xffffffff;
                sub_141214310(v17);
                return v18;
            }
            if (v22 > -1) break;
            if (v20 == 0) {
                if (v21 < 0x2000000) {
                    v19 = local_e4;
                    v21 = v21 << 7;
                    continue;
                }
                if (v17 == NULL) {
                    v17 = (struct s_141214250_0 *)sub_1412147b0();
                    if (v17 == NULL) {
                        v18 = 0xffffffff;
                        sub_141214310(v17);
                        return v18;
                    }
                }
                if ((uint32_t)sub_141214b70(v17, v21) == 0) {
                    v18 = 0xffffffff;
                    sub_141214310(v17);
                    return v18;
                }
                v20 = 1;
            }
            if ((uint32_t)sub_141247ab0(v17, v17, 7) == 0) {
                v18 = 0xffffffff;
                sub_141214310(v17);
                return v18;
            }
            v19 = local_e4;
        }
        if (local_e0 != 0) {
            local_e0 = 0;
            if (v21 < 80) {
                v24 = v21 / 40;
                v21 = v21 % 40;
            } else if (v23) {
                v24 = 2;
                v21 = v21 - 80;
            } else {
                if ((uint32_t)sub_141247990(v17, 80) == 0) {
                    v18 = 0xffffffff;
                    sub_141214310(v17);
                    return v18;
                }
                v24 = 2;
            }
            if (a1 != NULL) {
                if ((int32_t)v1 >= 2) {
                    *(uint8_t *)a1 = v24 + 48;
                    a1 = a1 + 1;
                    *(uint8_t *)a1 = 0;
                    v1 = (uint32_t)v1 - 1;
                }
            }
            local_e8 = local_e8 + 1;
        }
        if (v23) {
            sub_1412083e0(local_68, 26, ".%lu", v21) /* likely */;
            v25 = 0xffffffffffffffff;
            do {
                v25 = v25 + 1;
            } while (*(uint8_t *)(local_68 + v25) != 0);
            if (a1 != NULL) {
                if ((int32_t)v1 >= 1) {
                    v26 = (int32_t)v1;
                    sub_1411ee140(a1, local_68, v26);
                    if ((int32_t)v25 <= (int32_t)v1) {
                        a1 = a1 + (int32_t)v25;
                        v1 = (uint32_t)v1 - (uint32_t)v25;
                    } else {
                        a1 = a1 + v26;
                        v1 = 0;
                    }
                }
            }
            local_e8 = local_e8 + (uint32_t)v25;
        } else {
            v27 = (void *)sub_1412446c0(v17);
            if (v27 == NULL) {
                v18 = 0xffffffff;
                sub_141214310(v17);
                return v18;
            }
            v28 = 0xffffffffffffffff;
            do {
                v28 = v28 + 1;
            } while (*(uint8_t *)(v27 + v28) != 0);
            if (a1 != NULL) {
                if ((int32_t)v1 >= 2) {
                    *(uint8_t *)a1 = 46;
                    a1 = a1 + 1;
                    *(uint8_t *)a1 = 0;
                    v1 = (uint32_t)v1 - 1;
                }
                v29 = (int32_t)v1;
                sub_1411ee140(a1, v27, v29);
                if ((int32_t)v28 <= (int32_t)v1) {
                    a1 = a1 + (int32_t)v28;
                    v1 = (uint32_t)v1 - (uint32_t)v28;
                } else {
                    a1 = a1 + v29;
                    v1 = 0;
                }
            }
            local_e8 = local_e8 + 1 + (uint32_t)v28;
            sub_1411e1720();
        }
        v30 = local_e4;
        v19 = v30;
    } while (v19 > 0);
    v18 = local_e8;
    sub_141214310(v17);
    return v18;
L_b26:
    if (!v2) {
        sub_1411ee140(a1, v8, v1);
    }
    v31 = 0xffffffffffffffff;
    do {
        v31 = v31 + 1;
    } while (*(uint8_t *)(v8 + v31) != 0);
    return v31;
}
