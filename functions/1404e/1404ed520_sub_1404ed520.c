/* sub_1404ed520 @ 0x1404ed520
 * 2303 bytes, 162 blocks, 604 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ed561 sub_1404e7990
 *   0x1404ed57f sub_140396190
 *   0x1404ed598 sub_1403e43f0
 *   0x1404ed5ab sub_140324820
 *   0x1404ed5f2 sub_1404d3050
 *   0x1404ed63d sub_1404c3670
 *   0x1404ed6a3 sub_1404d30f0
 *   0x1404ed6e9 sub_1404c3720
 *   0x1404ed722 sub_1404d3050
 *   0x1404ed72c sub_1404d30f0
 *   0x1404ed741 sub_1404d2fb0
 *   0x1404ed759 sub_1404dbc10
 *   0x1404ed7d5 _wcsicmp (import)
 *   0x1404ed803 sub_1402d3fe0
 *   0x1404ed894 sub_1402d7bd0
 *   0x1404ed8b5 sub_140324c10
 *   0x1404ed8cc sub_1404c3720
 *   0x1404ed92b sub_140324c10
 *   0x1404ed946 sub_1404d9a00
 *   0x1404ed96b sub_1402d7bd0
 *   0x1404ed98e sub_140324c10
 *   0x1404ed9de (indirect)
 *   0x1404eda7a _wcsicmp (import)
 *   0x1404edae6 sub_140324820
 *   0x1404edb9b _wcsicmp (import)
 *   0x1404edc22 (indirect)
 *   0x1404edcc1 _wcsicmp (import)
 *   0x1404edd1d sub_140324820
 *   0x1404edd52 sub_140324820
 *   0x1404edd7c sub_140324820
 *   0x1404eddaf sub_140324820
 *   0x1404edde0 sub_140324820
 *   0x1404eddfe sub_140324820
 * structure: 78 ifs, 0 switches, 16 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb3850 u"UnrealEd"
 *   0x141bb3868 "Error_CircularFunctionDependency"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1404ed520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404dbc10_0; /* likely: accessed elsewhere (types.h) */

struct s_1404ed520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1404dbc10_0 * */
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_0) == 228, "");

struct s_1404e7990_1; /* likely: accessed elsewhere (types.h) */

struct s_1404ed520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_32) == 12, "");

struct s_1404ed520_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_33) == 8, "");

struct s_1404c3720_0; /* likely: accessed elsewhere (types.h) */

struct s_1404ed520_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_34) == 16, "");

struct s_1404dbc10_2; /* likely: accessed elsewhere (types.h) */

struct s_1404ed520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_35) == 212, "");

struct s_1404ed520_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_36) == 260, "");

struct s_1404ed520_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404ed520_38 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_37) == 80, "");

struct s_1404ed520_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_38) == 260, "");

struct s_1404ed520_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_39) == 228, "");

struct s_1404ed520_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1404ed520_41 * */
    uint64_t f0x80_64; /* struct s_1404ed520_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_40) == 136, "");

struct s_1404ed520_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2112];
    uint32_t f0x840_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_41) == 2116, "");

struct s_1404ed520_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_42) == 12, "");

struct s_1404ed520_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_43) == 12, "");

struct s_1404ed520_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_44) == 204, "");

struct s_1404ed520_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_45) == 12, "");

struct s_1404ed520_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_46) == 204, "");

struct s_1404ed520_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_47) == 12, "");

struct s_1404ed520_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_48) == 204, "");

struct s_1404ed520_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_49) == 12, "");

struct s_1404ed520_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_50) == 204, "");

struct s_1404ed520_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_51) == 172, "");

struct s_1404ed520_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_52) == 12, "");

struct s_1404ed520_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_53) == 228, "");

struct s_1404ed520_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_54) == 204, "");

struct s_1404ed520_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ed520_55) == 204, "");

// 0x1404ed520 sub_1404ed520 (2303 bytes)
// likely: that there is no result (heuristic)
void sub_1404ed520(struct s_1404ed520_0 *a1, struct s_1404e7990_1 *a2, void *a3, struct s_1404dbc10_0 *a4)
{
    struct s_1404ed520_32 *v1;
    uint64_t v2, v3, v11, v21, v27, v30, v35, v36, v42, v46, v47, v52, v56, v62, v65, v66, v69, v74, v76,
        v81, v84, v90, v93, v94, v97, v103, v106, v107, v111, v112, v113, v116, v117, v118;
    struct s_1404ed520_0 *v4, *v14;
    int32_t v5, v7, v10, v12, v13, v15, v16, v20, v22, v23, v28, v29, v37, v38, v41, v43, v44, v45, v48,
        v53, v55, v57, v60, v63, v67, v68, v70, v72, v75, v77, v82, v85, v87, v91, v95, v96, v98, v100,
        v104, v108, v109, v114;
    uint32_t v6, v17, v33, v71, v73;
    void *v8, *v9, *v18, *v19, *v39, *v51, *v54, *v83, *v110, *v115;
    struct s_1404ed520_34 *v24;
    struct s_1404ed520_35 *v25;
    struct s_1404ed520_33 *v26;
    struct s_1404ed520_36 *v31;
    struct s_1404ed520_37 *v32;
    struct s_1404ed520_38 *v34;
    struct s_1404ed520_39 *v40;
    struct s_1404ed520_40 *v49;
    struct s_1404ed520_51 *v50;
    struct s_1404ed520_52 *v58;
    struct s_1404ed520_53 *v59;
    struct s_1404ed520_54 *v61;
    struct s_1404ed520_55 *v64;
    struct s_1404ed520_41 *v78;
    struct s_1404ed520_42 *v79;
    int64_t v80;
    struct s_1404ed520_43 *v86;
    struct s_1404ed520_44 *v88;
    struct s_1404ed520_45 *v89;
    struct s_1404ed520_46 *v92;
    struct s_1404ed520_47 *v99;
    struct s_1404ed520_48 *v101;
    struct s_1404ed520_49 *v102;
    struct s_1404ed520_50 *v105;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    if (a4 != NULL && a2 != NULL) {
        if ((uint32_t)sub_1404e7990(a4, a2) != 0) {
            v1 = (struct s_1404ed520_32 *)sub_140396190(&local_90, "Error_CircularFunctionDependency", u"UnrealEd", 0);
            if (v1->f0x8_32 == 0) {
                v2 = (uint64_t)&g_141a682c0;
            } else {
                v2 = v1->f0x0_64;
            }
            sub_1403e43f0(0, v2) /* likely */;
            *(uint64_u *)local_88 = 0;
            v3 = local_90;
            if (v3 != 0) {
                sub_140324820(v3) /* likely */;
            }
            *(uint64_u *)shadow_3 = 0;
            a4 = NULL;
        }
    }
    a1->f0xc0_64 = (uint64_t)a4;
    local_80 = (uint64_t)&a1->f0xc8_64;
    local_58 = 0;
    local_98 = 0;
    local_50 = 0;
    local_4c = 0;
    if ((void *)&local_58 == &a1->f0xc8_64) {
        v4 = a1;
    } else {
        v5 = a1->f0xd0_32;
        if (v5 < 1) {
            local_98 = 0;
            v6 = 0;
            v4 = a1;
        } else {
            sub_1404d3050(&local_58, (uint32_t)v5);
            v7 = a1->f0xd0_32;
            local_98 = v7;
            if (v7 < 1) {
                v6 = v7;
                v4 = a1;
            } else {
                v8 = (void *)local_58;
                v9 = v8;
                v10 = 0;
                do {
                    v11 = a1->f0xc8_64 - (uint64_t)v8 + (uint64_t)v9;
                    *(uint64_u *)v9 = *(uint64_u *)v11;
                    *(uint128_u *)(v9 + 8) = *(uint128_u *)(v11 + 8);
                    sub_1404c3670(v8 + ((int64_t)v10 * 80 + 24), v11 + 24);
                    v12 = v10 + 1;
                    v13 = a1->f0xd0_32;
                    local_98 = v13;
                    v9 = v9 + 80;
                    v10 = v12;
                } while (v10 < v13);
                v6 = local_98;
                v4 = (struct s_1404ed520_0 *)shadow_0;
                a4 = *(ptr_u *)shadow_3;
                a3 = (void *)shadow_2;
            }
        }
        local_50 = v6;
    }
    local_48 = (uint64_t)&v4->f0xd8_64;
    local_70 = 0;
    local_94 = 0;
    *(uint64_u *)local_68 = 0;
    if ((void *)&local_70 == &v4->f0xd8_64) {
        v14 = v4;
    } else {
        v15 = v4->f0xe0_32;
        if (v15 < 1) {
            local_94 = 0;
            *(uint32_u *)local_68 = 0;
            v14 = v4;
        } else {
            sub_1404d30f0(&local_70, (uint32_t)v15);
            v16 = v4->f0xe0_32;
            local_94 = v16;
            if (v16 < 1) {
                v17 = v16;
                v14 = v4;
            } else {
                v18 = (void *)local_70;
                v19 = v18;
                v20 = 0;
                do {
                    v21 = v4->f0xd8_64 - (uint64_t)v18 + (uint64_t)v19;
                    *(uint64_u *)v19 = *(uint64_u *)v21;
                    *(uint128_u *)(v19 + 8) = *(uint128_u *)(v21 + 8);
                    sub_1404c3720(v18 + (((int64_t)v20 << 6) + 24), v21 + 24);
                    v22 = v20 + 1;
                    v23 = v4->f0xe0_32;
                    local_94 = v23;
                    v19 = v19 + 64;
                    v20 = v22;
                } while (v20 < v23);
                v17 = local_94;
                v14 = (struct s_1404ed520_0 *)shadow_0;
                a4 = *(ptr_u *)shadow_3;
                a3 = (void *)shadow_2;
            }
            *(uint32_u *)local_68 = v17;
        }
    }
    sub_1404d3050((void *)a1 + 200, 0);
    sub_1404d30f0((void *)v4 + 216, 0);
    v24 = (void *)v14 + 176;
    local_60 = (uint64_t)v24;
    sub_1404d2fb0(v24, 0);
    if (a4 != NULL) {
        sub_1404dbc10(a4, (void *)a1 + 200, local_48);
        if ((int32_t)v14->f0xd0_32 >= 1) {
            v25 = (struct s_1404ed520_35 *)shadow_0;
            v26 = (void *)a1 + 200;
            v27 = 0;
            v28 = local_98;
            v29 = 0;
            do {
                v30 = v26->f0x0_64 + v27;
                v31 = *(ptr_u *)v30;
                if (v28 < 1) goto continue_b42;
                v32 = (struct s_1404ed520_37 *)local_58;
                v33 = 0;
                for (;;) {
                    v34 = (struct s_1404ed520_38 *)v32->f0x0_64;
                    if (v31->f0x100_32 == 0) {
                        v35 = (uint64_t)&g_141a682c0;
                    } else {
                        v35 = v31->f0xf8_64;
                    }
                    if (v34->f0x100_32 == 0) {
                        v36 = (uint64_t)&g_141a682c0;
                    } else {
                        v36 = v34->f0xf8_64;
                    }
                    if ((uint32_t)_wcsicmp(v36, v35) /* likely */ == 0) {
                        *(uint64_u *)(v30 + 24) = v32->f0x18_64;
                        *(uint32_u *)(v30 + 32) = v32->f0x20_32;
                        sub_1402d3fe0(v30 + 40, (void *)v32 + 40);
                        *(uint32_u *)(v30 + 56) = v32->f0x38_32;
                        *(uint32_u *)(v30 + 60) = v32->f0x3c_32;
                        *(uint32_u *)(v30 + 64) = v32->f0x40_32;
                        *(uint32_u *)(v30 + 68) = v32->f0x44_32;
                        *(uint32_u *)(v30 + 72) = v32->f0x48_32;
                        *(uint32_u *)(v30 + 76) = v32->f0x4c_32;
                        break;
                    }
                    v37 = v33 + 1;
                    if (v37 >= (int32_t)local_98) break;
                    v32 = (void *)v32 + 80;
                    v33 = v37;
                }
                v28 = local_98;
            continue_b42:
                v38 = v29 + 1;
                v26 = (struct s_1404ed520_33 *)local_80;
                v27 = v27 + 80;
                v29 = v38;
            } while (v29 < (int32_t)v25->f0xd0_32);
            v14 = (struct s_1404ed520_0 *)shadow_0;
            v24 = (struct s_1404ed520_34 *)local_60;
            a3 = (void *)shadow_2;
        }
        if ((int32_t)v14->f0xe0_32 >= 1) {
            v39 = (void *)local_48;
            v40 = (struct s_1404ed520_39 *)shadow_0;
            v41 = 0;
            do {
                v42 = ((int64_t)v41 << 6) + *(uint64_u *)v39;
                v43 = v24->f0x8_32;
                v44 = v43 + 1;
                v24->f0x8_32 = v44;
                v45 = v24->f0xc_32;
                if (v44 <= v45) goto continue_b50;
                v46 = sub_1402d7bd0((uint32_t)v44, (uint32_t)v45, 40);
                v24->f0xc_32 = v46;
                v47 = v24->f0x0_64;
                if (v47 != 0 || (int32_t)v46 >= 1) {
                    v24->f0x0_64 = sub_140324c10(v47, (uint32_t)(v46 * 5) << 3, 8) /* likely */;
                }
            continue_b50:
                sub_1404c3720(v24->f0x0_64 + (int64_t)v43 * 40, v42 + 24);
                v48 = v41 + 1;
                v41 = v48;
            } while (v41 < (int32_t)v40->f0xe0_32);
            a3 = (void *)shadow_2;
        }
        a4 = *(ptr_u *)shadow_3;
    }
    if (a3 != NULL && a3 != a4) {
        local_80 = 0;
        *(uint64_u *)local_78 = 0;
        v49 = (struct s_1404ed520_40 *)shadow_0;
        if (v49->f0x78_64 == 0) {
            v50 = (struct s_1404ed520_51 *)v49->f0x80_64;
            local_60 = (uint64_t)v50;
            if (v50 == NULL) {
                v51 = NULL;
            } else {
                *(uint32_u *)shadow_3 = 0;
                if ((int32_t)v50->f0xa8_32 < 1) {
                    v51 = (void *)local_80;
                } else {
                    shadow_2 = 0;
                    v52 = 0;
                    v53 = 0;
                    do {
                        v54 = *(ptr_u *)(v52 + v50->f0xa0_64);
                        VCALL(v54, 82)(v54, &local_90) /* likely */;
                        if (*(int32_u *)local_88 >= 1) {
                            v55 = local_94;
                            v56 = 0;
                            v57 = 0;
                            do {
                                v58 = *(ptr_u *)(local_90 + v56);
                                if (v58 == NULL) goto continue_b135;
                                v59 = (struct s_1404ed520_53 *)shadow_0;
                                if (v58->f0x0_64 != (uint64_t)v59) goto continue_b135;
                                v60 = v58->f0x8_32;
                                if (v60 < 0) {
                                    v58->f0x8_32 = 0xffffffff;
                                    v58->f0x0_64 = 0;
                                } else if (v60 >= v55) {
                                    v58->f0x8_32 = 0xffffffff;
                                    v58->f0x0_64 = 0;
                                } else {
                                    v61 = *(ptr_u *)(((int64_t)v60 << 6) + local_70);
                                    if ((int32_t)v59->f0xe0_32 < 1) {
                                        v58->f0x8_32 = 0xffffffff;
                                        v58->f0x0_64 = 0;
                                    } else {
                                        v62 = 0;
                                        v63 = 0;
                                        do {
                                            v64 = *(ptr_u *)(v59->f0xd8_64 + v62);
                                            if (v61->f0xc8_32 == 0) {
                                                v65 = (uint64_t)&g_141a682c0;
                                            } else {
                                                v65 = v61->f0xc0_64;
                                            }
                                            if (v64->f0xc8_32 == 0) {
                                                v66 = (uint64_t)&g_141a682c0;
                                            } else {
                                                v66 = v64->f0xc0_64;
                                            }
                                            if ((uint32_t)_wcsicmp(v66, v65) /* likely */ != 0) goto continue_1404edccf;
                                            v58->f0x8_32 = v63;
                                            if (v63 == -1) {
                                                v58->f0x0_64 = 0;
                                                goto continue_b135;
                                            }
                                            goto continue_b135;
                                        continue_1404edccf:
                                            v67 = v63 + 1;
                                            v59 = (struct s_1404ed520_53 *)shadow_0;
                                            v62 = v62 + 64;
                                            v63 = v67;
                                        } while (v63 < (int32_t)v59->f0xe0_32);
                                        v58->f0x8_32 = 0xffffffff;
                                        v58->f0x0_64 = 0;
                                    }
                                }
                            continue_b135:
                                v68 = v57 + 1;
                                v56 = v56 + 8;
                                v57 = v68;
                            } while (v57 < *(int32_u *)local_88);
                            v53 = *(uint32_u *)shadow_3;
                            v52 = shadow_2;
                            v50 = (struct s_1404ed520_51 *)local_60;
                        }
                        *(uint64_u *)local_88 = 0;
                        v69 = local_90;
                        if (v69 != 0) {
                            sub_140324820(v69) /* likely */;
                            local_90 = 0;
                        }
                        v70 = v53 + 1;
                        *(uint32_u *)shadow_3 = v70;
                        v52 = v52 + 8;
                        shadow_2 = v52;
                        v53 = v70;
                    } while (v53 < (int32_t)v50->f0xa8_32);
                    v51 = (void *)local_80;
                }
            }
        } else {
            *(uint32_u *)local_78 = 0;
            *(uint32_u *)&local_78[4] = 19;
            v51 = (void *)sub_140324c10(0, 152, 8) /* likely */;
            local_80 = (uint64_t)v51;
            v71 = 0;
            v72 = 0;
            v73 = 19;
            do {
                v74 = sub_1404d9a00(v49->f0x78_64, v71);
                v75 = v72 + 1;
                *(uint32_u *)local_78 = v75;
                if (v75 <= (int32_t)v73) goto continue_b61;
                v76 = sub_1402d7bd0((uint32_t)v75, v73, 8);
                v73 = v76;
                *(uint32_u *)&local_78[4] = v76;
                if (v51 != NULL || (int32_t)v76 >= 1) {
                    v51 = (void *)sub_140324c10(v51, (uint32_t)(v76 << 3), 8) /* likely */;
                    local_80 = (uint64_t)v51;
                }
            continue_b61:
                *(uint64_u *)(v51 + ((int64_t)v72 << 3)) = v74;
                v77 = v71 + 1;
                v71 = v77;
                v72 = v75;
            } while ((int32_t)v71 < 19);
            v78 = (struct s_1404ed520_41 *)v49->f0x78_64;
            v79 = (void *)v78 + 2104;
            local_60 = (uint64_t)v79;
            *(uint32_u *)shadow_3 = 0;
            if ((int32_t)v78->f0x840_32 < 1) {
                v80 = (uint32_t)v75;
            } else {
                shadow_2 = 0;
                v81 = 0;
                v82 = 0;
                do {
                    v83 = *(ptr_u *)(v81 + v79->f0x0_64);
                    VCALL(v83, 82)(v83, &local_90) /* likely */;
                    if (*(int32_u *)local_88 >= 1) {
                        v84 = 0;
                        v85 = 0;
                        do {
                            v86 = *(ptr_u *)(local_90 + v84);
                            if (v86 == NULL || v86->f0x0_64 != (uint64_t)v49) goto continue_b86;
                            v87 = v86->f0x8_32;
                            if (v87 < 0 || v87 >= (int32_t)local_94) {
                                v86->f0x8_32 = 0xffffffff;
                                v86->f0x0_64 = 0;
                            } else {
                                v88 = *(ptr_u *)(((int64_t)v87 << 6) + local_70);
                                v89 = (struct s_1404ed520_45 *)local_48;
                                if ((int32_t)v89->f0x8_32 < 1) {
                                    v86->f0x8_32 = 0xffffffff;
                                    v49 = (struct s_1404ed520_40 *)shadow_0;
                                } else {
                                    v90 = 0;
                                    v91 = 0;
                                    do {
                                        v92 = *(ptr_u *)(v89->f0x0_64 + v90);
                                        if (v88->f0xc8_32 == 0) {
                                            v93 = (uint64_t)&g_141a682c0;
                                        } else {
                                            v93 = v88->f0xc0_64;
                                        }
                                        if (v92->f0xc8_32 == 0) {
                                            v94 = (uint64_t)&g_141a682c0;
                                        } else {
                                            v94 = v92->f0xc0_64;
                                        }
                                        if ((uint32_t)_wcsicmp(v94, v93) /* likely */ != 0) goto continue_1404eda84;
                                        v86->f0x8_32 = v91;
                                        if (v91 != -1) {
                                            v49 = (struct s_1404ed520_40 *)shadow_0;
                                            goto continue_b86;
                                        }
                                        v49 = (struct s_1404ed520_40 *)shadow_0;
                                        v86->f0x0_64 = 0;
                                        goto continue_b86;
                                    continue_1404eda84:
                                        v95 = v91 + 1;
                                        v90 = v90 + 64;
                                        v91 = v95;
                                    } while (v91 < (int32_t)v89->f0x8_32);
                                    v86->f0x8_32 = 0xffffffff;
                                    v49 = (struct s_1404ed520_40 *)shadow_0;
                                }
                                v86->f0x0_64 = 0;
                            }
                        continue_b86:
                            v96 = v85 + 1;
                            v84 = v84 + 8;
                            v85 = v96;
                        } while (v85 < *(int32_u *)local_88);
                        v82 = *(uint32_u *)shadow_3;
                        v81 = shadow_2;
                        v79 = (struct s_1404ed520_42 *)local_60;
                    }
                    *(uint64_u *)local_88 = 0;
                    v97 = local_90;
                    if (v97 != 0) {
                        sub_140324820(v97) /* likely */;
                        local_90 = 0;
                    }
                    v98 = v82 + 1;
                    *(uint32_u *)shadow_3 = v98;
                    v81 = v81 + 8;
                    shadow_2 = v81;
                    v82 = v98;
                } while (v82 < (int32_t)v79->f0x8_32);
                v80 = *(uint32_u *)local_78;
                v51 = (void *)local_80;
            }
            if ((int32_t)v80 >= 1) {
                do {
                    v99 = *(ptr_u *)v51;
                    if (v99 == NULL || v99->f0x0_64 != shadow_0) goto continue_b110;
                    v100 = v99->f0x8_32;
                    if (v100 < 0) {
                        v99->f0x8_32 = 0xffffffff;
                        v99->f0x0_64 = 0;
                    } else if (v100 >= (int32_t)local_94) {
                        v99->f0x8_32 = 0xffffffff;
                        v99->f0x0_64 = 0;
                    } else {
                        v101 = *(ptr_u *)(((int64_t)v100 << 6) + local_70);
                        v102 = (struct s_1404ed520_49 *)local_48;
                        if ((int32_t)v102->f0x8_32 < 1) {
                            v99->f0x8_32 = 0xffffffff;
                            v99->f0x0_64 = 0;
                        } else {
                            v103 = 0;
                            v104 = 0;
                            do {
                                v105 = *(ptr_u *)(v103 + v102->f0x0_64);
                                if (v101->f0xc8_32 == 0) {
                                    v106 = (uint64_t)&g_141a682c0;
                                } else {
                                    v106 = v101->f0xc0_64;
                                }
                                if (v105->f0xc8_32 == 0) {
                                    v107 = (uint64_t)&g_141a682c0;
                                } else {
                                    v107 = v105->f0xc0_64;
                                }
                                if ((uint32_t)_wcsicmp(v107, v106) /* likely */ != 0) goto continue_1404edba5;
                                v99->f0x8_32 = v104;
                                if (v104 != -1) goto continue_b110;
                                v99->f0x0_64 = 0;
                                goto continue_b110;
                            continue_1404edba5:
                                v108 = v104 + 1;
                                v103 = v103 + 64;
                                v104 = v108;
                            } while (v104 < (int32_t)v102->f0x8_32);
                            v99->f0x8_32 = 0xffffffff;
                            v99->f0x0_64 = 0;
                        }
                    }
                continue_b110:
                    v51 = v51 + 8;
                    v80 = v80 - 1;
                } while (v80 != 0);
                v51 = (void *)local_80;
            }
        }
        if (v51 != NULL) {
            sub_140324820(v51) /* likely */;
        }
    }
    v109 = local_94;
    if (v109 >= 1) {
        v110 = (void *)(local_70 + 24);
        v111 = v109;
        do {
            *(uint64_u *)(v110 + 8) = 0;
            v112 = *(uint64_u *)v110;
            if (v112 != 0) {
                sub_140324820(v112) /* likely */;
                *(uint64_u *)v110 = 0;
            }
            v110 = v110 + 64;
            v111 = v111 - 1;
        } while (v111 != 0);
    }
    v113 = local_70;
    if (v113 != 0) {
        sub_140324820(v113) /* likely */;
    }
    v114 = local_98;
    if (v114 >= 1) {
        v115 = (void *)(local_58 + 40);
        v116 = v114;
        do {
            *(uint64_u *)(v115 + 8) = 0;
            v117 = *(uint64_u *)v115;
            if (v117 != 0) {
                sub_140324820(v117) /* likely */;
                *(uint64_u *)v115 = 0;
            }
            v115 = v115 + 80;
            v116 = v116 - 1;
        } while (v116 != 0);
    }
    v118 = local_58;
    if (v118 != 0) {
        sub_140324820(v118) /* likely */;
    }
    return;
}
