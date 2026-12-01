/* sub_140e88a60 @ 0x140e88a60
 * 2101 bytes, 125 blocks, 566 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e88aad (indirect)
 *   0x140e88add (indirect)
 *   0x140e88b0d (indirect)
 *   0x140e88b38 (indirect)
 *   0x140e88bad sub_14038f5c0
 *   0x140e88bf4 sub_1402d7bd0
 *   0x140e88c1f sub_140324c10
 *   0x140e88c5b sub_1402d7bd0
 *   0x140e88c7b sub_140324c10
 *   0x140e88d2b sub_14038f5c0
 *   0x140e88db4 sub_1402d7bd0
 *   0x140e88ddf sub_140324c10
 *   0x140e88e1b sub_1402d7bd0
 *   0x140e88e3b sub_140324c10
 *   0x140e88ee3 sub_1402d7bd0
 *   0x140e88f0a sub_140324c10
 *   0x140e88f82 sub_140d66140
 *   0x140e88fc3 sub_140d66140
 *   0x140e88ffd (indirect)
 *   0x140e89060 (indirect)
 *   0x140e8907a (indirect)
 *   0x140e89092 (indirect)
 *   0x140e890a3 sub_14030ad50
 *   0x140e890ad sub_14030ad50
 *   0x140e89138 memmove (import)
 *   0x140e89171 sub_140324820
 *   0x140e89181 sub_1417096b8
 *   0x140e89228 memmove (import)
 *   0x140e89265 sub_140324820
 *   0x140e89275 sub_1417096b8
 * structure: 65 ifs, 0 switches, 11 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140e88a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e88a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_1) == 48, "");

struct s_140e88a60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e88a60_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_32) == 12, "");

struct s_140e88a60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_33) == 20, "");

struct s_140e88a60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e88a60_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_34) == 16, "");

struct s_140e88a60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140e88a60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_35) == 16, "");

struct s_140e88a60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_36) == 20, "");

struct s_140e88a60_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e88a60_38 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_37) == 12, "");

struct s_140e88a60_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_38) == 20, "");

struct s_140e88a60_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e88a60_41 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_39) == 16, "");

struct s_140e88a60_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140e88a60_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_40) == 16, "");

struct s_140e88a60_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_41) == 20, "");

struct s_140e88a60_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_42) == 152, "");

struct s_140e88a60_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_43) == 41, "");

struct s_140e88a60_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_44) == 680, "");

struct s_140e88a60_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_45) == 16, "");

struct s_140e88a60_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e88a60_46) == 16, "");

// 0x140e88a60 sub_140e88a60 (2101 bytes)
// likely: that there is no result (heuristic)
void sub_140e88a60(uint64_t a1, struct s_140e88a60_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v11, *v17, *v22, *v30, *v34, *v40, *v45, *v53, *v56, *v57, *v69, *v72,
        *v75, *v76, *v78;
    uint64_t v2, v4, v6, v14, v15, v23, v27, v28, v29, v31, v37, v38, v46, v50, v51, v52, v58, v64, v65,
        v66, v67, v87, v97;
    struct s_140e88a60_32 *v9;
    struct s_140e88a60_33 *v10;
    struct s_140e88a60_34 *v12;
    uint32_t v13, v36, v82, v92;
    struct s_140e88a60_36 *v16;
    struct s_140e88a60_35 *v18;
    int32_t v19, v20, v21, v24, v25, v26, v42, v43, v44, v47, v48, v49, v55, v60, v61, v62, v63, v68,
        v71, v79, v80, v83, v84, v85, v86, v89, v90, v93, v94, v95, v96;
    struct s_140e88a60_37 *v32;
    struct s_140e88a60_38 *v33;
    struct s_140e88a60_39 *v35;
    struct s_140e88a60_41 *v39;
    struct s_140e88a60_40 *v41;
    struct s_140e88a60_42 *v54;
    struct s_140e88a60_43 *v59;
    int64_t v70, v73, v81, v91;
    struct s_140e88a60_44 *v74;
    struct s_140e88a60_45 *v77;
    struct s_140e88a60_46 *v88;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_60) /* likely */;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    shadow_1 = (uint64_t)&local_a8;
    local_98 = 0;
    local_90 = 0;
    local_a8 = local_88;
    local_a0 = local_80;
    v9 = (struct s_140e88a60_32 *)local_70;
    if (v9 != NULL) {
        v10 = (struct s_140e88a60_33 *)v9->f0x0_64;
        v11 = (void *)v10 + (int64_t)(int32_t)v9->f0x8_32 * 24;
        v12 = NULL;
        while (v10 != v11) {
            v13 = v10->f0x10_32;
            v14 = v10->f0x8_64;
            v15 = v10->f0x0_64;
            if (v15 == 0 || v14 == 0) goto continue_b22;
            if (v12 != NULL) {
                v16 = (struct s_140e88a60_36 *)v12->f0x0_64;
                v17 = (void *)v16 + (int64_t)(int32_t)v12->f0x8_32 * 24;
                if (v16 != v17) {
                    while (v16->f0x0_64 != v15 || v16->f0x8_64 != v14) {
                        v16 = (void *)v16 + 24;
                        if (v16 == v17) goto L_b16;
                    }
                    v16->f0x10_32 = v13 != 0;
                    v12 = (struct s_140e88a60_34 *)local_90;
                    goto continue_b22;
                }
            } else {
                v18 = (struct s_140e88a60_35 *)sub_14038f5c0(16) /* likely */;
                local_40 = (uint64_t)v18;
                if (v18 != NULL) {
                    *(uint128_u *)v18 = 0;
                    v18->f0x0_64 = 0;
                    v18->f0x8_64 = (uint64_t)v12;
                }
                local_90 = (uint64_t)v18;
                local_98 = local_98 + 1;
                v19 = *(uint32_u *)&g_1424f2068;
                v20 = v19 + 1;
                *(uint32_u *)&g_1424f2068 = v20;
                v21 = *(uint32_u *)&g_1424f206c;
                if (v20 <= v21) {
                    v22 = *(ptr_u *)&g_1424f2060;
                } else {
                    v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
                    *(uint32_u *)&g_1424f206c = v23;
                    v22 = *(ptr_u *)&g_1424f2060;
                    if (v22 != NULL || (int32_t)v23 >= 1) {
                        v22 = (void *)sub_140324c10(v22, (uint32_t)(v23 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v22;
                    }
                }
                *(uint64_u *)(v22 + ((int64_t)v19 << 3)) = local_90;
                v12 = (struct s_140e88a60_34 *)local_90;
            }
        L_b16:
            v24 = v12->f0x8_32;
            v25 = v24 + 1;
            v12->f0x8_32 = v25;
            v26 = v12->f0xc_32;
            if (v25 > v26) {
                v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 24);
                v12->f0xc_32 = v27;
                v28 = v12->f0x0_64;
                if (v28 != 0 || (int32_t)v27 >= 1) {
                    v12->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 3, 8) /* likely */;
                }
            }
            v29 = v12->f0x0_64 + (int64_t)v24 * 24;
            *(uint64_u *)v29 = v15;
            *(uint64_u *)(v29 + 8) = v14;
            *(uint32_u *)(v29 + 16) = v13 != 0;
            v12 = (struct s_140e88a60_34 *)local_90;
        continue_b22:
            v10 = (void *)v10 + 24;
        }
    }
    local_40 = (uint64_t)&local_a8;
    local_b8 = 0;
    local_b0 = 0;
    v30 = (void *)local_60;
    local_c8 = (uint64_t)v30;
    v31 = local_58;
    local_c0 = v31;
    v32 = (struct s_140e88a60_37 *)local_48;
    if (v32 != NULL) {
        v33 = (struct s_140e88a60_38 *)v32->f0x0_64;
        v34 = (void *)v33 + (int64_t)(int32_t)v32->f0x8_32 * 24;
        if (v33 != v34) {
            v35 = NULL;
            do {
                v36 = v33->f0x10_32;
                v37 = v33->f0x8_64;
                v38 = v33->f0x0_64;
                if (v38 == 0 || v37 == 0) goto continue_b50;
                if (v35 != NULL) {
                    v39 = (struct s_140e88a60_41 *)v35->f0x0_64;
                    v40 = (void *)v39 + (int64_t)(int32_t)v35->f0x8_32 * 24;
                    if (v39 != v40) {
                        while (v39->f0x0_64 != v38 || v39->f0x8_64 != v37) {
                            v39 = (void *)v39 + 24;
                            if (v39 == v40) goto L_b44;
                        }
                        v39->f0x10_32 = v36 != 0;
                        v35 = (struct s_140e88a60_39 *)local_b0;
                        goto continue_b50;
                    }
                } else {
                    v41 = (struct s_140e88a60_40 *)sub_14038f5c0(16) /* likely */;
                    local_68 = (uint64_t)v41;
                    if (v41 != NULL) {
                        *(uint128_u *)v41 = 0;
                        v41->f0x0_64 = 0;
                        v41->f0x8_64 = (uint64_t)v35;
                    }
                    local_b0 = (uint64_t)v41;
                    local_b8 = local_b8 + 1;
                    v42 = *(uint32_u *)&g_1424f2068;
                    v43 = v42 + 1;
                    *(uint32_u *)&g_1424f2068 = v43;
                    v44 = *(uint32_u *)&g_1424f206c;
                    if (v43 <= v44) {
                        v45 = *(ptr_u *)&g_1424f2060;
                    } else {
                        v46 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 8);
                        *(uint32_u *)&g_1424f206c = v46;
                        v45 = *(ptr_u *)&g_1424f2060;
                        if (v45 != NULL || (int32_t)v46 >= 1) {
                            v45 = (void *)sub_140324c10(v45, (uint32_t)(v46 << 3), 8) /* likely */;
                            *(ptr_u *)&g_1424f2060 = v45;
                        }
                    }
                    *(uint64_u *)(v45 + ((int64_t)v42 << 3)) = local_b0;
                    v35 = (struct s_140e88a60_39 *)local_b0;
                }
            L_b44:
                v47 = v35->f0x8_32;
                v48 = v47 + 1;
                v35->f0x8_32 = v48;
                v49 = v35->f0xc_32;
                if (v48 > v49) {
                    v50 = sub_1402d7bd0((uint32_t)v48, (uint32_t)v49, 24);
                    v35->f0xc_32 = v50;
                    v51 = v35->f0x0_64;
                    if (v51 != 0 || (int32_t)v50 >= 1) {
                        v35->f0x0_64 = sub_140324c10(v51, (uint32_t)(v50 * 3) << 3, 8) /* likely */;
                    }
                }
                v52 = v35->f0x0_64 + (int64_t)v47 * 24;
                *(uint64_u *)v52 = v38;
                *(uint64_u *)(v52 + 8) = v37;
                *(uint32_u *)(v52 + 16) = v36 != 0;
                v35 = (struct s_140e88a60_39 *)local_b0;
            continue_b50:
                v33 = (void *)v33 + 24;
            } while (v33 != v34);
            v30 = (void *)local_c8;
            v31 = local_c0;
        }
    }
    local_68 = (uint64_t)&local_c8;
    v53 = (void *)shadow_3;
    if (v53 != NULL) {
        v54 = (struct s_140e88a60_42 *)shadow_0;
        v55 = v54->f0x90_32;
        if (v55 >= 1) {
            v56 = (void *)v54->f0x88_64;
            v57 = v56;
            v58 = 0;
            do {
                if (*(uint64_u *)v57 == (uint64_t)v53) {
                    v59 = v56 + v58 * 48;
                    goto L_b62;
                }
                v60 = (uint32_t)v58 + 1;
                v57 = v57 + 48;
                v58 = (uint32_t)v60;
            } while (v60 < v55);
        }
        v61 = v54->f0x90_32;
        v62 = v61 + 1;
        v54->f0x90_32 = v62;
        v63 = v54->f0x94_32;
        if (v62 > v63) {
            v64 = sub_1402d7bd0((uint32_t)v62, (uint32_t)v63, 48);
            v54->f0x94_32 = v64;
            v65 = v54->f0x88_64;
            if (v65 != 0 || (int32_t)v64 >= 1) {
                v54->f0x88_64 = sub_140324c10(v65, (uint32_t)(v64 * 3) << 4, 8) /* likely */;
            }
        }
        v66 = (int64_t)v61 * 48;
        v67 = v66 + v54->f0x88_64;
        *(uint128_u *)v67 = 0;
        *(uint128_u *)(v67 + 16) = 0;
        *(uint128_u *)(v67 + 32) = 0;
        v59 = (struct s_140e88a60_43 *)(v54->f0x88_64 + v66);
        *(ptr_u *)v59 = v53;
        v54->f0x80_32 = 0;
        v30 = (void *)local_c8;
        v31 = local_c0;
    L_b62:
        v68 = v59->f0x10_32;
        if (v68 < 1) {
            sub_140d66140((void *)v59 + 8, &local_c8);
            v30 = (void *)local_c8;
        } else {
            v69 = (void *)v59->f0x8_64;
            v70 = 0;
            while (*(uint64_u *)v69 != (uint64_t)v30 || *(uint64_u *)(v69 + 8) != v31) {
                v70 = v70 + 1;
                if (v70 >= v68) {
                    sub_140d66140((void *)v59 + 8, &local_c8);
                    v30 = (void *)local_c8;
                    break;
                }
                v69 = v69 + 32;
            }
        }
        v71 = v59->f0x20_32;
        if (v71 < 1) {
            sub_140d66140((void *)v59 + 24, &local_a8);
            v30 = (void *)local_c8;
        } else {
            v72 = (void *)v59->f0x18_64;
            v73 = 0;
            while (*(uint64_u *)v72 != local_a8 || *(uint64_u *)(v72 + 8) != local_a0) {
                v73 = v73 + 1;
                if (v73 >= v71) {
                    sub_140d66140((void *)v59 + 24, &local_a8);
                    v30 = (void *)local_c8;
                    break;
                }
                v72 = v72 + 32;
            }
        }
        if ((v59->f0x28_8 & 1) == 0) {
            v74 = (struct s_140e88a60_44 *)VCALL(v53, 182)(v53) /* likely */;
            if (v74 != NULL) {
                v75 = (void *)v74->f0x2a0_64;
                if (v75 != NULL) {
                    v76 = (void *)VCALL(v75, 179)(v75) /* likely */;
                    if (v76 != NULL) {
                        if ((uint32_t)VCALL(v76, 211)(v76) /* likely */ != 0) {
                            v54->f0x80_32 = 0;
                        }
                    }
                }
            }
        } else if (v30 != NULL) {
            shadow_1 = 0;
            VCALL(v30, 69)(v30, shadow_1, &local_c8, 0, 0) /* likely */;
        }
    }
    sub_14030ad50(&local_c8);
    sub_14030ad50(&local_a8);
    v77 = (struct s_140e88a60_45 *)local_70;
    v78 = *(ptr_u *)&g_1424f2060;
    if (v77 != NULL) {
        v79 = *(uint32_u *)&g_1424f2068;
        if (v79 >= 1) {
            v80 = 0;
            v81 = 0;
            v82 = *(uint64_u *)v78 != (uint64_t)v77;
            v83 = 0;
            v84 = v79;
            do {
                v85 = v80 + 1;
                v81 = v81 + 1;
                if (v81 < v79) {
                    while (v82 == (*(uint64_u *)(v78 + (v81 << 3)) != (uint64_t)v77)) {
                        v85 = v85 + 1;
                        v81 = v81 + 1;
                        if (v81 >= v79) break;
                    }
                }
                v86 = v85 - v80;
                if (v82 == 0) goto continue_b100;
                if (v83 != v80) {
                    memmove(v78 + ((int64_t)v83 << 3), v78 + ((int64_t)v80 << 3), (int64_t)v86 << 3) /* likely */;
                    v84 = v79;
                    v78 = *(ptr_u *)&g_1424f2060;
                    v77 = (struct s_140e88a60_45 *)local_70;
                }
                v83 = v83 + v86;
            continue_b100:
                v80 = v85;
                v82 = v82 ^ 1;
            } while (v80 < v84);
            *(uint32_u *)&g_1424f2068 = v83;
        }
        if (v77 != NULL) {
            v77->f0x8_64 = 0;
            v87 = v77->f0x0_64;
            if (v87 != 0) {
                sub_140324820(v87) /* likely */;
                v77->f0x0_64 = 0;
            }
            sub_14038f780();
            v78 = *(ptr_u *)&g_1424f2060;
        }
        local_70 = 0;
    }
    shadow_1 = 0;
    local_80 = shadow_1;
    local_88 = 0;
    v88 = (struct s_140e88a60_46 *)local_48;
    if (v88 == NULL) {
        return;
    }
    v89 = *(uint32_u *)&g_1424f2068;
    if (v89 >= 1) {
        v90 = 0;
        v91 = 0;
        v92 = *(uint64_u *)v78 != (uint64_t)v88;
        v93 = 0;
        v94 = v89;
        do {
            v95 = v90 + 1;
            v91 = v91 + 1;
            while (v91 < v89) {
                if (v92 != (*(uint64_u *)(v78 + (v91 << 3)) != (uint64_t)v88)) break;
                v95 = v95 + 1;
                v91 = v91 + 1;
            }
            v96 = v95 - v90;
            if (v92 == 0) goto continue_b118;
            if (v93 != v90) {
                memmove(v78 + ((int64_t)v93 << 3), v78 + ((int64_t)v90 << 3), (int64_t)v96 << 3) /* likely */;
                v94 = v89;
                v78 = *(ptr_u *)&g_1424f2060;
                v88 = (struct s_140e88a60_46 *)local_48;
            }
            v93 = v93 + v96;
        continue_b118:
            v90 = v95;
            v92 = v92 ^ 1;
        } while (v90 < v94);
        *(uint32_u *)&g_1424f2068 = v93;
    }
    if (v88 != NULL) {
        v88->f0x8_64 = 0;
        v97 = v88->f0x0_64;
        if (v97 != 0) {
            sub_140324820(v97) /* likely */;
            v88->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
