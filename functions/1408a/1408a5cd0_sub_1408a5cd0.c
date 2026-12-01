/* sub_1408a5cd0 @ 0x1408a5cd0
 * 1383 bytes, 64 blocks, 355 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a5d35 (indirect)
 *   0x1408a5d62 (indirect)
 *   0x1408a5d7e (indirect)
 *   0x1408a5db5 (indirect)
 *   0x1408a5ddb (indirect)
 *   0x1408a5e06 (indirect)
 *   0x1408a5e49 sub_140324c10
 *   0x1408a5e6c memcpy (import)
 *   0x1408a5e7b sub_1403ab3f0
 *   0x1408a5eab sub_140396550
 *   0x1408a5ec0 sub_140324820
 *   0x1408a5f92 sub_140813900
 *   0x1408a5fbb sub_1405b7360
 *   0x1408a5fc7 sub_1405bb1b0
 *   0x1408a60a8 (indirect)
 *   0x1408a61a1 (indirect)
 *   0x1408a6204 sub_140324820
 *   0x1408a6211 __security_check_cookie
 * structure: 35 ifs, 0 switches, 7 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141cb0510 u"(%s:%04X) Cannot use RadiusNavigationPoints() here - navigat..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dc0d0 g_1422dc0d0 stored
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a5cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a5cd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a5cd0_33 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a5cd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5cd0_1) == 48, "");

struct s_1408a5cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1592];
    uint64_t f0x638_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5cd0_0) == 1600, "");

struct s_1408a5cd0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5cd0_32) == 2, "");

struct s_1408a5cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5cd0_33) == 160, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a5cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5cd0_34) == 448, "");

struct s_140813900_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408a5cd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a5cd0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5cd0_35) == 88, "");

struct s_1408a5cd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1408a5cd0_35 * */
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5cd0_36) == 57, "");

struct s_1408a5cd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a5cd0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5cd0_37) == 136, "");

struct s_1408a5cd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a5cd0_38) == 57, "");

// 0x1408a5cd0 sub_1408a5cd0 (1383 bytes)
// likely: that there is no result (heuristic)
void sub_1408a5cd0(struct s_1408a5cd0_0 *a1, struct s_1408a5cd0_1 *a2)
{
    struct s_1408a5cd0_32 *v1, *v3, *v8, *v10, *v12, *v19, *v21, *v31, *v34, *v38, *v40, *v48, *v51, *v61;
    uint64_t v2, v4, v6, v7, v9, v11, v17, v18, v20, v25, v35, v39, v43, v44, v45, v52, v56, v58, v60,
        v62;
    void *v5, *v24, *v27;
    float v13, v14, v15, v16;
    int32_t v22, v23, v30, v41, v42, v47, v59;
    struct s_1408a5cd0_35 *v26;
    struct s_1408a5cd0_36 *v28;
    struct s_1408a5cd0_37 *v29;
    uint8_t v32, v33, v36, v37, v49, v50, v53, v54;
    struct s_1408a5cd0_38 *v46;
    struct s_1408a5cd0_33 *v55;
    uint32_t v57;
    uint64_t local_118;
    uint8_t local_110[8];
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8;
    uint8_t local_b8[128];

    local_100 = 0;
    v1 = (struct s_1408a5cd0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_100) /* likely */;
    local_e8 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_1408a5cd0_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_e8) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_e8;
    v8 = (struct s_1408a5cd0_32 *)a2->f0x28_64;
    v9 = v8->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_f8) /* likely */;
    local_108 = 0;
    v10 = (struct s_1408a5cd0_32 *)a2->f0x28_64;
    v11 = v10->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v10->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    v12 = (struct s_1408a5cd0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v12->f0x1_8;
    if (v12->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (a1->f0x638_64 != 0) {
        local_118 = 0;
        *(uint64_u *)local_110 = 0;
        v13 = as_f32(local_f8);
        v14 = as_f32(local_108);
        local_e0 = as_u32(v13 - v14);
        v15 = as_f32(local_f4);
        local_dc = as_u32(v15 - v14);
        v16 = as_f32(local_f0);
        local_d8 = as_u32(v16 - v14);
        local_d4 = as_u32(v13 + v14);
        local_d0 = as_u32(v15 + v14);
        local_cc = as_u32(v16 + v14);
        local_c8 = 1;
        sub_140813900(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 440), &local_f8, v14 * v14, &local_e0, &local_118, &g_1422dc0d0);
        v17 = local_100;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_1424f7cb0;
            if (v18 == 0) {
                *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
                sub_1405bb1b0();
                v17 = local_100;
                v18 = *(uint64_u *)&g_1424f7cb0;
            }
            if (v17 != v18) {
                v19 = (struct s_1408a5cd0_32 *)a2->f0x28_64;
                v20 = v19->f0x0_16;
                v21 = (void *)v19 + 2;
                a2->f0x28_64 = (uint64_t)v21;
                v22 = 0;
                v23 = *(uint32_u *)local_110;
                v24 = (void *)local_118;
                v25 = 0;
                do {
                    *(uint64_u *)v7 = 0;
                    if (v22 < v23) {
                        v26 = NULL;
                        v27 = (void *)local_100;
                        while (v26 == NULL) {
                            v28 = *(ptr_u *)(v24 + (v25 << 3));
                            if ((v28->f0x38_8 & 1) == 0) {
                                v26 = NULL;
                                goto continue_b30;
                            }
                            v26 = (struct s_1408a5cd0_35 *)v28->f0x30_64;
                            if (v26 == NULL) goto continue_b30;
                            if (v27 == NULL) {
                                *(ptr_u *)v7 = v26;
                                v27 = (void *)local_100;
                            } else {
                                v29 = (struct s_1408a5cd0_37 *)v26->f0x50_64;
                                if (v29 == NULL) {
                                    v26 = NULL;
                                    goto continue_b30;
                                }
                                while (v29 != v27) {
                                    v29 = (struct s_1408a5cd0_37 *)v29->f0x80_64;
                                    if (v29 == NULL) {
                                        v26 = *(ptr_u *)v7;
                                        goto continue_b30;
                                    }
                                }
                                *(ptr_u *)v7 = v26;
                                v27 = (void *)local_100;
                            }
                        continue_b30:
                            v30 = v22 + 1;
                            v25 = v25 + 1;
                            if (v30 >= v23) {
                                v22 = v30;
                                break;
                            }
                            v22 = v30;
                        }
                    }
                    if (*(uint64_u *)v7 == 0) {
                        a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v20;
                        goto L_b61;
                    }
                    v31 = (struct s_1408a5cd0_32 *)a2->f0x28_64;
                    v32 = v31->f0x0_8;
                    if (v32 == 48) {
                        v33 = v32;
                    } else {
                        v33 = v32;
                        v34 = v31;
                        while (v33 != 49) {
                            v35 = v31->f0x0_8;
                            a2->f0x28_64 = (uint64_t)&v31->f0x1_8;
                            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v35 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                            v31 = (struct s_1408a5cd0_32 *)a2->f0x28_64;
                            v36 = v31->f0x0_8;
                            if (v36 == 48) {
                                v34 = v31;
                                v33 = v36;
                                break;
                            }
                            v33 = v36;
                            v34 = v31;
                        }
                        v31 = v34;
                        v23 = *(uint32_u *)local_110;
                        v24 = (void *)local_118;
                    }
                    v37 = v31->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v31->f0x1_8;
                    if (v37 == 49) {
                        a2->f0x28_64 = (uint64_t)v21;
                    }
                } while (v33 != 48);
                goto L_b61;
            }
        }
        v38 = (struct s_1408a5cd0_32 *)a2->f0x28_64;
        v39 = v38->f0x0_16;
        v40 = (void *)v38 + 2;
        a2->f0x28_64 = (uint64_t)v40;
        v41 = 0;
        v42 = *(uint32_u *)local_110;
        v24 = (void *)local_118;
        v43 = 0;
        for (;;) {
            *(uint64_u *)v7 = 0;
            if (v41 >= v42) break;
            v44 = 0;
            v45 = 0;
            while (v45 == 0) {
                v46 = *(ptr_u *)(v24 + (v43 << 3));
                if ((v46->f0x38_8 & 1) == 0) {
                    v44 = 0;
                } else {
                    v44 = v46->f0x30_64;
                }
                *(uint64_u *)v7 = v44;
                v47 = v41 + 1;
                v43 = v43 + 1;
                if (v47 >= v42) {
                    v41 = v47;
                    break;
                }
                v45 = v44;
                v41 = v47;
            }
            if (v44 == 0) {
                a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v39;
                goto L_b61;
            }
            v48 = (struct s_1408a5cd0_32 *)a2->f0x28_64;
            v49 = v48->f0x0_8;
            if (v49 == 48) {
                v50 = v49;
            } else {
                v50 = v49;
                v51 = v48;
                while (v50 != 49) {
                    v52 = v48->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v48->f0x1_8;
                    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v52 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                    v48 = (struct s_1408a5cd0_32 *)a2->f0x28_64;
                    v53 = v48->f0x0_8;
                    if (v53 == 48) {
                        v51 = v48;
                        v50 = v53;
                        break;
                    }
                    v50 = v53;
                    v51 = v48;
                }
                v48 = v51;
                v42 = *(uint32_u *)local_110;
                v24 = (void *)local_118;
            }
            v54 = v48->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v48->f0x1_8;
            if (v54 == 49) {
                a2->f0x28_64 = (uint64_t)v40;
            }
            if (v50 == 48) goto L_b61;
        }
        a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v39;
    L_b61:
        *(uint64_u *)local_110 = 0;
        if (v24 != NULL) {
            sub_140324820(v24) /* likely */;
        }
    } else {
        v55 = (struct s_1408a5cd0_33 *)a2->f0x18_64;
        v56 = a2->f0x28_64 - v55->f0x98_64;
        if (v55 != NULL) {
            sub_1403ab3f0(v55, &local_118, 0);
            v57 = *(uint32_u *)local_110;
        } else {
            local_118 = 0;
            *(uint32_u *)local_110 = 5;
            *(uint32_u *)&local_110[4] = 5;
            v58 = sub_140324c10(v55, 10, 8) /* likely */;
            local_118 = v58;
            v59 = *(uint32_u *)local_110;
            if (v59 == 0) {
                v57 = v59;
            } else {
                memcpy(v58, u"None", (int64_t)v59 << 1) /* likely */;
                v57 = *(uint32_u *)local_110;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"(%s:%04X) Cannot use RadiusNavigationPoints() here - navigation octree not set up yet", v57 != 0 ? local_118 : (uint64_t)&g_141a682c0, v56) /* likely */;
        *(uint64_u *)local_110 = 0;
        v60 = local_118;
        if (v60 != 0) {
            sub_140324820(v60) /* likely */;
        }
        v61 = (struct s_1408a5cd0_32 *)a2->f0x28_64;
        v62 = v61->f0x0_16;
        a2->f0x28_64 = (uint64_t)v61 + 2;
        a2->f0x28_64 = v62 + (*(uint64_u *)(a2->f0x18_64 + 152) + 1);
    }
    return;
}
