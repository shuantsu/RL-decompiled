/* sub_141532050 @ 0x141532050
 * 1691 bytes, 105 blocks, 453 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415320a8 sub_141513a60
 *   0x1415320e8 sub_141517050
 *   0x1415320fd sub_1414e77a0
 *   0x141532124 sub_1413741b0
 *   0x141532145 sub_141397690
 *   0x141532158 sub_141375160
 *   0x141532163 sub_141374a60
 *   0x141532191 sub_1413c4fb0
 *   0x1415321ca (indirect)
 *   0x1415321da sub_1414d64f0
 *   0x141532225 sub_141368770
 *   0x14153224c sub_1414e77a0
 *   0x14153226c sub_1413c5580
 *   0x14153229f (indirect)
 *   0x1415322ca sub_141397690
 *   0x1415322df sub_141397690
 *   0x14153236e sub_1413c4fb0
 *   0x1415323be (indirect)
 *   0x1415323cd sub_1414d64f0
 *   0x14153241b sub_141368770
 *   0x141532446 sub_1414e77a0
 *   0x141532454 sub_1413c5580
 *   0x1415324e0 sub_1413c4fb0
 *   0x14153252e (indirect)
 *   0x14153253d sub_1414d64f0
 *   0x141532582 sub_141368770
 *   0x1415325e9 sub_1413c4fb0
 *   0x141532637 (indirect)
 *   0x141532646 sub_1414d64f0
 *   0x14153268b sub_141368770
 *   0x1415326b1 sub_1414e77a0
 *   0x1415326bf sub_1413c5580
 * structure: 50 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141532050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141532050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141532050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_1) == 240, "");

struct s_141532050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141532050_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_32) == 104, "");

struct s_141532050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_33) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_141532050_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_34) == 28, "");

struct s_141532050_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_35) == 136, "");

struct s_141532050_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141532050_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_36) == 240, "");

struct s_141532050_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141532050_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_37) == 48, "");

struct s_141532050_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141532050_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_38) == 32, "");

struct s_141532050_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_39) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141532050_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_40) == 28, "");

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141532050_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141532050_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_41) == 240, "");

struct s_141532050_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141532050_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_42) == 48, "");

struct s_141532050_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141532050_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_43) == 32, "");

struct s_141532050_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_141532050_45 * */
    uint8_t _pad_0x140[1240];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_44) == 1568, "");

struct s_141532050_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_45) == 28, "");

struct s_141532050_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_46) == 136, "");

struct s_141532050_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141532050_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_47) == 240, "");

struct s_141532050_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141532050_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_48) == 48, "");

struct s_141532050_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141532050_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_49) == 32, "");

struct s_141532050_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_141532050_51 * */
    uint8_t _pad_0x140[1240];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_50) == 1568, "");

struct s_141532050_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_51) == 28, "");

struct s_141532050_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_52) == 136, "");

struct s_141532050_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141532050_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_53) == 240, "");

struct s_141532050_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141532050_55 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_54) == 48, "");

struct s_141532050_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141532050_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_55) == 32, "");

struct s_141532050_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_141532050_51 * */
    uint8_t _pad_0x140[1240];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_56) == 1568, "");

struct s_141532050_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532050_57) == 136, "");

// 0x141532050 sub_141532050 (1691 bytes)
// likely: the result (heuristic)
void *sub_141532050(void *a1, struct s_141532050_1 *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_141532050_32 *v1;
    int32_t v2, v12, v15, v33, v51;
    struct s_141532050_34 *v3;
    void *v4, *v5, *v6, *v13, *v18, *v19, *v21, *v29, *v36, *v37, *v39, *v48, *v53, *v54, *v56, *v65,
        *v73, *v81, *v82, *v85, *v86, *v88;
    uint64_t v7, v14, v25, v26, v27, v28, v32, v43, v44, v45, v46, v47, v49, v50, v60, v61, v62, v63,
        v64, v66, v70, v71, v77, v78, v79, v80, v84;
    uint32_t v8, v10, v30, v31, v67, v83, v87;
    bool v9, v11;
    struct s_141532050_43 *v16;
    struct s_141532050_45 *v17;
    struct s_141532050_46 *v20;
    struct s_1414d64f0_0 *v22;
    uint8_t v23, v42, v59, v69;
    struct s_1414d64f0_0 *v24;
    struct s_141532050_55 *v34;
    struct s_141532050_51 *v35;
    struct s_141532050_57 *v38;
    struct s_1414d64f0_0 *v40;
    struct s_1414d64f0_0 *v41;
    struct s_141532050_49 *v52;
    struct s_141532050_52 *v55;
    struct s_1414d64f0_0 *v57;
    struct s_1414d64f0_0 *v58;
    struct s_141532050_36 *v68;
    struct s_141532050_40 *v72;
    struct s_141532050_35 *v74, *v89;
    struct s_1414d64f0_0 *v75;
    struct s_1414d64f0_0 *v76;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0;
    uint64_t local_e8;
    uint8_t local_d0;
    uint64_t local_c8;
    uint8_t local_b0;
    uint64_t local_a8;
    uint8_t local_90;
    uint64_t local_88;
    uint8_t local_70;
    uint64_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_3 = a4;
    *(ptr_u *)shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_141532050_32 *)a2->f0xe8_64;
    *(uint64_u *)a1 = sub_141513a60(a2, v1->f0x60_64, *(uint64_u *)(v1->f0x28_64 + 24) + 328, 0, 0xffffffff) /* likely */;
    v2 = a5;
    v3 = *(ptr_u *)a3;
    *(uint32_u *)shadow_2 = v2 > -1 ? v2 : 0;
    v4 = (void *)v3->f0x0_64;
    local_118 = (uint64_t)v4;
    if (a4 != NULL) {
        if (*(uint8_t *)a4 != 0) {
            a5 = 0;
            v5 = v4;
            for (;;) {
                local_108 = (uint64_t)a4;
                local_f8 = (uint64_t)v4;
                v6 = v4;
                v7 = 0;
                for (;;) {
                    local_100 = (uint64_t)v6;
                    v8 = (uint32_t)sub_141397690(&local_118);
                    v9 = v8 != 0;
                    if (!v9) {
                        local_118 = local_118 - 1;
                    }
                    v10 = (uint32_t)sub_141397690(&local_108);
                    v11 = v10 != 0;
                    if (!v11) {
                        local_108 = local_108 - 1;
                    }
                    v6 = (void *)local_118;
                    v7 = v7 == 0 ? (uint64_t)v6 : v7;
                    if (v8 != 0) {
                        if (v10 == 0) break;
                        goto continue_141532305;
                    }
                L_b33:
                    if (!v11) break;
                    v12 = a5;
                    v13 = v4;
                    v4 = v6;
                    goto continue_b60;
                continue_141532305:
                    if (v8 != v10) {
                        local_118 = v7;
                        v6 = (void *)v7;
                        goto L_b33;
                    }
                }
                if ((int32_t)a5 >= *(int32_u *)shadow_2) break;
                if (v4 != NULL) {
                    v14 = (uint32_t)(uint64_t)v4 - (uint32_t)(uint64_t)v5;
                } else {
                    v14 = 0xffffffffffffffff;
                    do {
                        v14 = v14 + 1;
                    } while (*(uint8_t *)(v5 + v14) != 0);
                }
                v15 = (int32_t)v14 > -1 ? (uint32_t)v14 : 0;
                v16 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)shadow_1 + 232) + 40);
                if (v15 < 1) {
                    v17 = *(ptr_u *)(v16->f0x18_64 + 312);
                    v17->f0x18_32 = v17->f0x18_32 + 1;
                } else {
                    v17 = (struct s_141532050_45 *)sub_1413c4fb0(*(uint64_u *)(v16->f0x18_64 + 1560), v5, (int64_t)v15);
                    v17->f0x18_32 = v17->f0x18_32 + 1;
                }
                v17->f0x18_32 = v17->f0x18_32 + 1;
                v18 = (void *)shadow_0;
                v19 = *(ptr_u *)&g_14251f348;
                *(uint32_u *)local_110 = 323;
                local_b0 = 5;
                v20 = *(ptr_u *)v18;
                v21 = *(ptr_u *)v19;
                local_a8 = (uint64_t)v17;
                v22 = (struct s_1414d64f0_0 *)VTCALL(v21, 14)(v19, v20, 32, local_110) /* likely */;
                if (v22 == NULL) {
                    *(uint64_u *)local_110 = 0;
                    v23 = 5;
                } else {
                    v24 = (struct s_1414d64f0_0 *)sub_1414d64f0(v22, &local_b0);
                    v23 = local_b0;
                    *(ptr_u *)local_110 = v24;
                }
                v25 = v20->f0x78_64 + 1;
                if (v25 >= v20->f0x78_64) {
                    if (v25 > v20->f0x80_64) {
                        v26 = (v25 >> 2) + v25;
                        sub_141368770((void *)v20 + 112, (void *)v20 + 112, v26);
                    }
                } else if (v25 < v20->f0x80_64 >> 1) {
                    v27 = v25;
                    sub_141368770((void *)v20 + 112, (void *)v20 + 112, v27);
                }
                v28 = v20->f0x70_64 - 8;
                v20->f0x78_64 = v25;
                v29 = (void *)(v28 + (v25 << 3));
                if (v29 != NULL) {
                    *(uint64_u *)v29 = *(uint64_u *)local_110;
                }
                if (v23 >= 5) {
                    sub_1414e77a0(&local_b0);
                }
                v30 = v17->f0x18_32;
                v17->f0x18_32 = v30 - 1;
                if (v30 == 1) {
                    sub_1413c5580(v17);
                }
                v4 = (void *)local_100;
                v31 = a5 + 1;
                v13 = (void *)local_f8;
                a5 = v31;
                local_118 = (uint64_t)v4;
                v5 = v4;
                v12 = v31;
            continue_b60:
                if (!v9) {
                    if (v12 >= *(int32_u *)shadow_2) break;
                    if (v11) {
                        v32 = 0xffffffffffffffff;
                        do {
                            v32 = v32 + 1;
                        } while (*(uint8_t *)(v5 + v32) != 0);
                        v33 = (int32_t)v32 > -1 ? (uint32_t)v32 : 0;
                        v34 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)shadow_1 + 232) + 40);
                        if (v33 < 1) {
                            v35 = *(ptr_u *)(v34->f0x18_64 + 312);
                            v35->f0x18_32 = v35->f0x18_32 + 1;
                        } else {
                            v35 = (struct s_141532050_51 *)sub_1413c4fb0(*(uint64_u *)(v34->f0x18_64 + 1560), v5, (int64_t)v33);
                            v35->f0x18_32 = v35->f0x18_32 + 1;
                        }
                        v35->f0x18_32 = v35->f0x18_32 + 1;
                        v36 = (void *)shadow_0;
                        v37 = *(ptr_u *)&g_14251f348;
                        *(uint32_u *)shadow_3 = 323;
                        local_70 = 5;
                        v38 = *(ptr_u *)v36;
                        v39 = *(ptr_u *)v37;
                        local_68 = (uint64_t)v35;
                        v40 = (struct s_1414d64f0_0 *)VTCALL(v39, 14)(v37, v38, 32, shadow_3) /* likely */;
                        if (v40 == NULL) {
                            v41 = NULL;
                            v42 = 5;
                        } else {
                            v41 = (struct s_1414d64f0_0 *)sub_1414d64f0(v40, &local_70);
                            v42 = local_70;
                        }
                        v43 = v38->f0x78_64;
                        v44 = v43 + 1;
                        if (v44 >= v43) {
                            if (v44 > v38->f0x80_64) {
                                v45 = (v44 >> 2) + v44;
                                sub_141368770((void *)v38 + 112, (void *)v38 + 112, v45);
                            }
                        } else if (v44 < v38->f0x80_64 >> 1) {
                            v46 = v44;
                            sub_141368770((void *)v38 + 112, (void *)v38 + 112, v46);
                        }
                        v47 = v38->f0x70_64 - 8;
                        v38->f0x78_64 = v44;
                        v48 = (void *)(v47 + (v44 << 3));
                        if (v48 != NULL) {
                            *(ptr_u *)v48 = v41;
                        }
                        if (v42 >= 5) {
                            v49 = (uint64_t)&local_70;
                            sub_1414e77a0(v49);
                        }
                    } else {
                        if (v13 != NULL) {
                            v50 = (uint32_t)(uint64_t)v13 - (uint32_t)(uint64_t)v5;
                        } else {
                            v50 = 0xffffffffffffffff;
                            do {
                                v50 = v50 + 1;
                            } while (*(uint8_t *)(v5 + v50) != 0);
                        }
                        v51 = (int32_t)v50 > -1 ? (uint32_t)v50 : 0;
                        v52 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)shadow_1 + 232) + 40);
                        if (v51 < 1) {
                            v35 = *(ptr_u *)(v52->f0x18_64 + 312);
                            v35->f0x18_32 = v35->f0x18_32 + 1;
                        } else {
                            v35 = (struct s_141532050_51 *)sub_1413c4fb0(*(uint64_u *)(v52->f0x18_64 + 1560), v5, (int64_t)v51);
                            v35->f0x18_32 = v35->f0x18_32 + 1;
                        }
                        v35->f0x18_32 = v35->f0x18_32 + 1;
                        v53 = (void *)shadow_0;
                        v54 = *(ptr_u *)&g_14251f348;
                        *(uint32_u *)shadow_1 = 323;
                        local_90 = 5;
                        v55 = *(ptr_u *)v53;
                        v56 = *(ptr_u *)v54;
                        local_88 = (uint64_t)v35;
                        v57 = (struct s_1414d64f0_0 *)VTCALL(v56, 14)(v54, v55, 32, shadow_1) /* likely */;
                        if (v57 == NULL) {
                            v58 = NULL;
                            v59 = 5;
                        } else {
                            v58 = (struct s_1414d64f0_0 *)sub_1414d64f0(v57, &local_90);
                            v59 = local_90;
                        }
                        v60 = v55->f0x78_64;
                        v61 = v60 + 1;
                        if (v61 >= v60) {
                            if (v61 > v55->f0x80_64) {
                                v62 = (v61 >> 2) + v61;
                                sub_141368770((void *)v55 + 112, (void *)v55 + 112, v62);
                            }
                        } else if (v61 < v55->f0x80_64 >> 1) {
                            v63 = v61;
                            sub_141368770((void *)v55 + 112, (void *)v55 + 112, v63);
                        }
                        v64 = v55->f0x70_64 - 8;
                        v55->f0x78_64 = v61;
                        v65 = (void *)(v64 + (v61 << 3));
                        if (v65 != NULL) {
                            *(ptr_u *)v65 = v58;
                        }
                        if (v59 >= 5) {
                            v66 = (uint64_t)&local_90;
                            sub_1414e77a0(v66);
                        }
                    }
                    v67 = v35->f0x18_32;
                    v35->f0x18_32 = v67 - 1;
                    if (v67 != 1) break;
                    sub_1413c5580(v35);
                    break;
                }
                a4 = *(ptr_u *)shadow_3;
            }
            a1 = (void *)shadow_0;
        } else {
            sub_1413741b0(shadow_2);
            v68 = *(ptr_u *)shadow_1;
            v69 = 0;
            for (;;) {
                v70 = sub_141397690(&local_118);
                if ((uint32_t)v70 == 0) break;
                sub_141375160(shadow_2);
                sub_141374a60(shadow_2, (uint32_t)v70);
                v71 = *(uint64_u *)shadow_2 & 0xfffffffffffffffc;
                v72 = (struct s_141532050_40 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v68->f0xe8_64 + 40) + 24) + 1560), v71 + 12, *(uint64_u *)v71 & 0x7fffffffffffffff);
                local_c8 = (uint64_t)v72;
                a5 = 323;
                v72->f0x18_32 = v72->f0x18_32 + 2;
                v73 = *(ptr_u *)&g_14251f348;
                v74 = *(ptr_u *)a1;
                local_d0 = 5;
                v75 = (struct s_1414d64f0_0 *)VCALL(v73, 14)(v73, v74, 32, &a5) /* likely */;
                if (v75 == NULL) {
                    v76 = NULL;
                    v69 = 5;
                } else {
                    v76 = (struct s_1414d64f0_0 *)sub_1414d64f0(v75, &local_d0);
                    v69 = local_d0;
                }
                v77 = v74->f0x78_64;
                v78 = v77 + 1;
                if (v78 >= v74->f0x78_64) {
                    if (v78 > v74->f0x80_64) {
                        v79 = (v78 >> 2) + v78;
                        sub_141368770((void *)v74 + 112, (void *)v74 + 112, v79);
                    }
                } else if (v78 < v74->f0x80_64 >> 1) {
                    v80 = v78;
                    sub_141368770((void *)v74 + 112, (void *)v74 + 112, v80);
                }
                v81 = (void *)v74->f0x70_64;
                v74->f0x78_64 = v78;
                v82 = v81 + (v77 << 3);
                if (v82 != NULL) {
                    *(ptr_u *)v82 = v76;
                }
                if (v69 >= 5) {
                    sub_1414e77a0(&local_d0);
                }
                v83 = v72->f0x18_32;
                v72->f0x18_32 = v83 - 1;
                a1 = (void *)shadow_0;
                if (v83 == 1) {
                    sub_1413c5580(v72);
                }
            }
            v84 = *(uint64_u *)shadow_2;
            local_118 = local_118 - 1;
            v85 = (void *)(v84 & 0xfffffffffffffffc);
            v86 = v85 + 8;
            v87 = *(uint32_u *)v86;
            *(uint32_u *)v86 = v87 - 1;
            if (v87 == 1) {
                v88 = *(ptr_u *)&g_14251f348;
                VCALL(v88, 12)(v88, v85) /* likely */;
            }
        }
    } else {
        v3->f0x18_32 = v3->f0x18_32 + 1;
        v89 = *(ptr_u *)a1;
        local_e8 = (uint64_t)v3;
        local_f0 = 5;
        sub_141517050(v89, &local_f0);
        if (local_f0 >= 5) {
            sub_1414e77a0(&local_f0);
        }
    }
    return a1;
}
