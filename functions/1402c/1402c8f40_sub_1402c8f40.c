/* sub_1402c8f40 @ 0x1402c8f40
 * 2832 bytes, 131 blocks, 791 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c952b sub_1402c7250
 *   0x1402c9642 sub_1402c7250
 *   0x1402c97df sub_1402c7250
 *   0x1402c9a17 sub_1402c7250
 * structure: 69 ifs, 0 switches, 5 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402c8f40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c7df0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1402c8f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_0) == 164, "");

struct s_1402c8f40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_1) == 116, "");

struct s_1402c8f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1402c8f40_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_32) == 32, "");

struct s_1402c8f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402c8f40_34 * */
    uint64_t f0x18_64; /* struct s_1402c8f40_35 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_33) == 44, "");

struct s_1402c8f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402c8f40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_34) == 16, "");

struct s_1402c8f40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_35) == 116, "");

struct s_1402c8f40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402c8f40_48 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1402c8f40_37 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_36) == 44, "");

struct s_1402c8f40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_37) == 116, "");

struct s_1402c8f40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_38) == 164, "");

struct s_1402c8f40_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402c8f40_41 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_39) == 32, "");

struct s_1402c8f40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_40) == 164, "");

struct s_1402c8f40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402c8f40_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_41) == 24, "");

struct s_1402c8f40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1402c8f40_43 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_42) == 44, "");

struct s_1402c8f40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_43) == 116, "");

struct s_1402c8f40_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_44) == 32, "");

struct s_1402c8f40_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1402c8f40_46 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_45) == 44, "");

struct s_1402c8f40_46 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_46) == 116, "");

struct s_1402c8f40_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_47) == 164, "");

struct s_1402c8f40_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402c8f40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_48) == 24, "");

struct s_1402c8f40_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402c8f40_50 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_49) == 32, "");

struct s_1402c8f40_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402c8f40_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_50) == 16, "");

struct s_1402c8f40_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1402c8f40_52 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_51) == 44, "");

struct s_1402c8f40_52 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c8f40_52) == 116, "");

// 0x1402c8f40 sub_1402c8f40 (2832 bytes)
// likely: that there is no result (heuristic)
void sub_1402c8f40(struct s_1402c8f40_0 *a1, struct s_1402c8f40_1 *a2, struct s_1402c8f40_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v32, *v41;
    struct s_1402c8f40_32 *v2, *v3;
    struct s_1402c8f40_1 *v4, *v6, *v14;
    uint128_t v5, v7, v92, v108;
    int32_t v8, v9, v10, v11, v12, v13, v22, v42, v44, v63, v68, v69, v70, v72, v82, v83, v84, v85, v96,
        v100, v101, v102, v104, v116, v119, v120, v123;
    uint32_t v15, v16, v17, v30, v40, v46, v48, v59, v60, v62, v73, v74, v79, v80, v81, v88, v89, v91,
        v93, v105, v106, v107, v109, v111, v115, v117, v118, v125, v126, v128;
    uint64_t v18, v19, v20, v23, v24, v25, v26, v27, v31, v33, v35, v36, v37, v47, v49, v50, v51, v54,
        v55, v56, v75, v94, v110, v121;
    int64_t v21, v28, v38, v45, v57, v61, v71, v86, v87, v103, v122, v124;
    struct s_1402c8f40_33 *v29;
    struct s_1402c8f40_35 *v34, *v39;
    struct s_1402c8f40_36 *v43, *v95, *v98;
    struct s_1402c8f40_38 *v52;
    struct s_1402c8f40_37 *v53, *v58, *v99;
    struct s_1402c8f40_39 *v64;
    struct s_1402c8f40_40 *v65;
    struct s_1402c8f40_42 *v66;
    struct s_1402c8f40_43 *v67;
    struct s_1402c8f40_44 *v76;
    struct s_1402c8f40_45 *v77;
    struct s_1402c8f40_46 *v78, *v90;
    struct s_1402c8f40_47 *v97;
    struct s_1402c8f40_49 *v112;
    struct s_1402c8f40_51 *v113;
    struct s_1402c8f40_52 *v114, *v127;
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a5;
    v2 = *(ptr_u *)a4;
    local_60 = (uint64_t)v2;
    v3 = *(ptr_u *)v1;
    local_58 = (uint64_t)v3;
    if (v2 == NULL) {
        v4 = a2;
    } else {
        v4 = (struct s_1402c8f40_1 *)v2->f0x18_64;
    }
    v5 = *(uint128_u *)&v4->f0x68_32;
    *(uint128_u *)local_e8 = v5;
    if (v3 == NULL) {
        v6 = a3;
    } else {
        v6 = (struct s_1402c8f40_1 *)v3->f0x18_64;
    }
    v7 = *(uint128_u *)&v6->f0x68_32;
    v8 = a2->f0x68_32;
    v9 = a2->f0x6c_32;
    v10 = a2->f0x70_32;
    v11 = a3->f0x68_32 - v8;
    v12 = a3->f0x70_32 - v10;
    v13 = a3->f0x6c_32 - v9;
    local_d0 = v11;
    local_c8 = v12;
    local_cc = v13;
    *(uint128_u *)local_b8 = v7;
    v14 = *(ptr_u *)((v2 != NULL ? (uint64_t)v2 : (uint64_t)v3) + 24);
    v15 = v14->f0x6c_32 - v9;
    v16 = v14->f0x70_32 - v10;
    v17 = v14->f0x68_32 - v8;
    v18 = (int32_t)(v15 * v12 - v16 * v13);
    local_80 = v18;
    *(uint64_u *)local_70 = v5;
    v19 = (int32_t)(v16 * v11 - v17 * v12);
    local_88 = v19;
    v20 = (int32_t)(v17 * v13 - v15 * v11);
    local_68 = v20;
    v21 = v10 * v20 + v9 * v19 + v8 * v18;
    v22 = v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v23 = v12 * local_80;
    v24 = v13 * local_80;
    shadow_1 = v22;
    v25 = v13 * v20 - v12 * v19;
    v26 = v23 - v11 * v20;
    local_a0 = v25;
    local_98 = v26;
    v27 = v11 * v19 - v24;
    local_c0 = v27;
    v28 = (int32_t)(uint32_t)(v5 >> 32) * v26 + v22 * v27 + (int32_t)v5 * v25;
    v29 = (struct s_1402c8f40_33 *)local_60;
    *(uint64_u *)local_78 = v28;
    if (v29 == NULL) {
        v30 = v22;
        v31 = v5;
    } else if (v29->f0x18_64 == a6) {
        v30 = v22;
        v31 = v5;
    } else {
        v32 = (void *)shadow_3;
        v33 = local_80;
        for (;;) {
            v29 = *(ptr_u *)(v29->f0x10_64 + 8);
            v34 = (struct s_1402c8f40_35 *)v29->f0x18_64;
            v35 = (int32_t)v34->f0x70_32;
            v36 = (int32_t)v34->f0x6c_32;
            v37 = (int32_t)v34->f0x68_32;
            if ((int64_t)(v35 * local_68 + v36 * local_88 + v37 * v33) < v21 || v29->f0x28_32 == a1->f0xa0_32) break;
            v38 = v36 * v26 + v35 * v27 + v37 * v25;
            if (v38 <= v28) break;
            *(ptr_u *)v32 = v29;
            v39 = (struct s_1402c8f40_35 *)v29->f0x18_64;
            *(uint128_u *)local_e8 = *(uint128_u *)&v39->f0x68_32;
            if ((uint64_t)v39 == a6) {
                v28 = v38;
                break;
            }
            v28 = v38;
        }
        v31 = *(uint64_u *)local_e8;
        v40 = *(uint32_u *)&local_e8[8];
        *(uint64_u *)local_70 = v31;
        *(uint64_u *)local_78 = v28;
        shadow_1 = v40;
        v30 = v40;
    }
    v41 = (void *)a5;
    v42 = v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v43 = *(ptr_u *)v41;
    v44 = v_shuffle8x16(v7, v7, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    shadow_2 = v42;
    local_c4 = v44;
    v45 = v42 * v27 + v44 * v26 + (int32_t)v7 * local_a0;
    if (v43 == NULL) {
        v46 = v42;
        v47 = v7;
        v48 = v44;
    } else {
        v49 = a7;
        if (v43->f0x18_64 == v49) {
            v46 = v42;
            v47 = v7;
            v48 = v44;
        } else {
            v50 = local_c0;
            v51 = local_a0;
            v52 = (struct s_1402c8f40_38 *)shadow_0;
            for (;;) {
                v43 = *(ptr_u *)v43->f0x10_64;
                v53 = (struct s_1402c8f40_37 *)v43->f0x18_64;
                v54 = (int32_t)v53->f0x70_32;
                v55 = (int32_t)v53->f0x6c_32;
                v56 = (int32_t)v53->f0x68_32;
                if ((int64_t)(v54 * local_68 + v55 * local_88 + v56 * local_80) < v21) break;
                if (v43->f0x28_32 == v52->f0xa0_32) break;
                v57 = v55 * v26 + v54 * v50 + v56 * v51;
                if (v57 <= v45) break;
                *(ptr_u *)v41 = v43;
                v58 = (struct s_1402c8f40_37 *)v43->f0x18_64;
                *(uint128_u *)local_b8 = *(uint128_u *)&v58->f0x68_32;
                if ((uint64_t)v58 == v49) {
                    v45 = v57;
                    break;
                }
                v45 = v57;
            }
            v59 = *(uint32_u *)&local_b8[8];
            v60 = *(uint32_u *)&local_b8[4];
            v47 = *(uint64_u *)local_b8;
            v31 = *(uint64_u *)local_70;
            v30 = shadow_1;
            v28 = *(uint64_u *)local_78;
            v27 = local_c0;
            v41 = (void *)a5;
            shadow_2 = v59;
            local_c4 = v60;
            v46 = v59;
            v48 = v60;
        }
    }
    v61 = v45 - v28;
    if (v61 >= 1) {
        v62 = *(uint32_u *)&local_e8[4];
        for (;;) {
            local_c4 = v62;
            for (;;) {
                v63 = ((uint32_t)(v47 >> 32) - v62) * local_cc + (v46 - v30) * local_c8 + ((uint32_t)v47 - (uint32_t)v31) * local_d0;
                v64 = *(ptr_u *)shadow_3;
                if (v64 == NULL) {
                    v65 = (struct s_1402c8f40_40 *)shadow_0;
                } else {
                    v65 = (struct s_1402c8f40_40 *)shadow_0;
                    if (v64->f0x18_64 != a6) {
                        v66 = *(ptr_u *)(v64->f0x0_64 + 16);
                        if ((int32_t)v66->f0x28_32 > (int32_t)v65->f0xa0_32) {
                            v67 = (struct s_1402c8f40_43 *)v66->f0x18_64;
                            v68 = v67->f0x6c_32 - v62;
                            v69 = v67->f0x68_32 - (uint32_t)v31;
                            v70 = v67->f0x70_32 - shadow_1;
                            v71 = v27 * v70 + v68 * local_98 + v69 * local_a0;
                            v72 = local_c8 * v70 + local_cc * v68 + local_d0 * v69;
                            if (v71 != 0) {
                                if (v71 > -1) {
                                    v65 = (struct s_1402c8f40_40 *)shadow_0;
                                } else {
                                    if (v72 < 1) {
                                        if (v72 > -1) {
                                            *(uint64_u *)local_b8 = 0;
                                            v73 = 0;
                                        } else {
                                            *(uint64_u *)local_b8 = -(int64_t)v72;
                                            v73 = 0xffffffff;
                                        }
                                    } else {
                                        *(uint64_u *)local_b8 = v72;
                                        v73 = 1;
                                    }
                                    local_a8 = -v73;
                                    *(uint64_u *)&local_b8[8] = -v71;
                                    if (v63 < 1) {
                                        if (v63 > -1) {
                                            *(uint64_u *)local_e8 = 0;
                                            v74 = 0;
                                        } else {
                                            *(uint64_u *)local_e8 = -(int64_t)v63;
                                            v74 = 0xffffffff;
                                        }
                                    } else {
                                        *(uint64_u *)local_e8 = v63;
                                        v74 = 1;
                                    }
                                    local_d8 = v74;
                                    if (v61 < 1) {
                                        if (v61 > -1) {
                                            *(uint64_u *)&local_e8[8] = 0;
                                        } else {
                                            local_d8 = -v74;
                                            *(uint64_u *)&local_e8[8] = -v61;
                                        }
                                    } else {
                                        *(uint64_u *)&local_e8[8] = v61;
                                    }
                                    v75 = sub_1402c7250(local_b8, local_e8);
                                    v46 = shadow_2;
                                    if ((int32_t)v75 >= 0) break;
                                    v65 = (struct s_1402c8f40_40 *)shadow_0;
                                }
                            } else {
                                if ((uint32_t)((uint64_t)v72 >> 63) != 0) break;
                                v65 = (struct s_1402c8f40_40 *)shadow_0;
                            }
                        }
                    }
                }
                v76 = *(ptr_u *)a5;
                if (v76 == NULL || v76->f0x18_64 == a7) {
                    return;
                }
                v77 = *(ptr_u *)v76->f0x10_64;
                if ((int32_t)v77->f0x28_32 <= (int32_t)v65->f0xa0_32) {
                    return;
                }
                v78 = (struct s_1402c8f40_46 *)v77->f0x18_64;
                v79 = v78->f0x68_32;
                v80 = v78->f0x70_32;
                v81 = v78->f0x6c_32;
                local_90 = v79;
                v82 = v79 - (uint32_t)v47;
                v83 = v81 - (uint32_t)(v47 >> 32);
                shadow_2 = v80;
                v84 = v80 - v46;
                if (v84 * local_68 + v83 * local_88 + v82 * local_80 != 0) {
                    return;
                }
                v85 = v83 * local_cc + v82 * local_d0 + v84 * local_c8;
                v27 = local_c0;
                v86 = v84 * local_c0 + v83 * local_98 + v82 * local_a0;
                v87 = (int32_t)(v81 - (uint32_t)(v31 >> 32)) * local_98 + (int32_t)(shadow_2 - shadow_1) * v27 + (int32_t)(local_90 - (uint32_t)v31) * local_a0;
                if (v87 < 1) {
                    return;
                }
                if (v86 != 0) {
                    if (v86 > -1) {
                        return;
                    }
                    if (v85 < 1) {
                        if (v85 > -1) {
                            *(uint64_u *)local_b8 = 0;
                            v88 = 0;
                        } else {
                            *(uint64_u *)local_b8 = -(int64_t)v85;
                            v88 = 0xffffffff;
                        }
                    } else {
                        *(uint64_u *)local_b8 = v85;
                        v88 = 1;
                    }
                    local_a8 = -v88;
                    *(uint64_u *)&local_b8[8] = -v86;
                    if (v63 < 1) {
                        if (v63 > -1) {
                            *(uint64_u *)local_e8 = 0;
                            v89 = 0;
                        } else {
                            *(uint64_u *)local_e8 = -(int64_t)v63;
                            v89 = 0xffffffff;
                        }
                    } else {
                        *(uint64_u *)local_e8 = v63;
                        v89 = 1;
                    }
                    local_d8 = v89;
                    if (v61 < 1) {
                        if (v61 > -1) {
                            *(uint64_u *)&local_e8[8] = 0;
                        } else {
                            local_d8 = -v89;
                            *(uint64_u *)&local_e8[8] = -v61;
                        }
                    } else {
                        *(uint64_u *)&local_e8[8] = v61;
                    }
                    if ((int32_t)sub_1402c7250(local_b8, local_e8) < 1) {
                        return;
                    }
                    v27 = local_c0;
                } else if ((uint32_t)((uint64_t)v85 >> 63) == 0) {
                    return;
                }
                v30 = shadow_1;
                v62 = local_c4;
                *(ptr_u *)a5 = v77;
                v90 = (struct s_1402c8f40_46 *)v77->f0x18_64;
                v91 = v90->f0x70_32;
                v47 = v90->f0x68_64;
                shadow_2 = v91;
                v46 = v91;
                v61 = v87;
            }
            v27 = local_c0;
            v92 = *(uint128_u *)(v66->f0x18_64 + 104);
            v93 = v_shuffle8x16(v92, v92, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v94 = (int32_t)((uint32_t)(v47 >> 32) - (uint32_t)(v92 >> 32)) * local_98;
            shadow_1 = v93;
            v61 = v94 + (int32_t)(v46 - v93) * v27 + (int32_t)((uint32_t)v47 - (uint32_t)v92) * local_a0;
            *(uint64_u *)shadow_3 = (uint64_t)v64 == local_60 ? 0 : (uint64_t)v66;
            v62 = v_shuffle8x16(v92, v92, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
            v30 = v93;
            v31 = v92;
        }
    }
    if (v61 > -1) {
        return;
    }
    for (;;) {
        v95 = *(ptr_u *)v41;
        v96 = (v48 - (uint32_t)(v31 >> 32)) * local_cc + (v46 - v30) * local_c8 + ((uint32_t)v47 - (uint32_t)v31) * local_d0;
        if (v95 == NULL) {
            v97 = (struct s_1402c8f40_47 *)shadow_0;
        } else {
            v97 = (struct s_1402c8f40_47 *)shadow_0;
            if (v95->f0x18_64 != a7) {
                v98 = *(ptr_u *)(v95->f0x8_64 + 16);
                if ((int32_t)v98->f0x28_32 > (int32_t)v97->f0xa0_32) {
                    v99 = (struct s_1402c8f40_37 *)v98->f0x18_64;
                    v100 = v99->f0x6c_32 - v48;
                    v101 = v99->f0x68_32 - (uint32_t)v47;
                    v102 = v99->f0x70_32 - v46;
                    v103 = v27 * v102 + v100 * local_98 + v101 * local_a0;
                    v104 = local_c8 * v102 + local_cc * v100 + local_d0 * v101;
                    if (v103 != 0) {
                        if (v103 > -1) {
                            v97 = (struct s_1402c8f40_47 *)shadow_0;
                            goto L_b103;
                        }
                        if (v104 < 1) {
                            if (v104 > -1) {
                                *(uint64_u *)local_b8 = 0;
                                v105 = 0;
                            } else {
                                *(uint64_u *)local_b8 = -(int64_t)v104;
                                v105 = 0xffffffff;
                            }
                        } else {
                            *(uint64_u *)local_b8 = v104;
                            v105 = 1;
                        }
                        local_a8 = -v105;
                        *(uint64_u *)&local_b8[8] = -v103;
                        if (v96 < 1) {
                            if (v96 > -1) {
                                *(uint64_u *)local_e8 = 0;
                                v106 = 0;
                            } else {
                                *(uint64_u *)local_e8 = -(int64_t)v96;
                                v106 = 0xffffffff;
                            }
                        } else {
                            *(uint64_u *)local_e8 = v96;
                            v106 = 1;
                        }
                        local_d8 = v106;
                        if (v61 < 1) {
                            if (v61 > -1) {
                                *(uint64_u *)&local_e8[8] = 0;
                            } else {
                                local_d8 = -v106;
                                *(uint64_u *)&local_e8[8] = -v61;
                            }
                        } else {
                            *(uint64_u *)&local_e8[8] = v61;
                        }
                        if ((int32_t)sub_1402c7250(local_b8, local_e8) > 0) {
                            v46 = shadow_2;
                            v97 = (struct s_1402c8f40_47 *)shadow_0;
                            goto L_b103;
                        }
                    } else if (v104 < 1) {
                        v97 = (struct s_1402c8f40_47 *)shadow_0;
                        goto L_b103;
                    }
                    v107 = shadow_1;
                    v27 = local_c0;
                    v41 = (void *)a5;
                    v108 = *(uint128_u *)(v98->f0x18_64 + 104);
                    v109 = v_shuffle8x16(v108, v108, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v110 = (int32_t)((uint32_t)(v108 >> 32) - (uint32_t)(v31 >> 32)) * local_98;
                    v111 = v_shuffle8x16(v108, v108, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
                    shadow_2 = v109;
                    local_c4 = v111;
                    v61 = v110 + (int32_t)(v109 - v107) * v27 + (int32_t)((uint32_t)v108 - (uint32_t)v31) * local_a0;
                    *(uint64_u *)v41 = (uint64_t)v95 == local_58 ? 0 : (uint64_t)v98;
                    v48 = v111;
                    v46 = v109;
                    v30 = v107;
                    v47 = v108;
                    continue;
                }
            }
        }
    L_b103:
        v112 = *(ptr_u *)shadow_3;
        if (v112 == NULL || v112->f0x18_64 == a6) break;
        v113 = *(ptr_u *)(v112->f0x10_64 + 8);
        if ((int32_t)v113->f0x28_32 <= (int32_t)v97->f0xa0_32) break;
        v114 = (struct s_1402c8f40_52 *)v113->f0x18_64;
        v115 = v114->f0x68_32;
        *(uint32_u *)local_70 = v115;
        v116 = v115 - (uint32_t)v31;
        v117 = v114->f0x6c_32;
        v118 = v114->f0x70_32;
        v119 = v118 - shadow_1;
        local_90 = v117;
        *(uint32_u *)local_78 = v118;
        v120 = v117 - (uint32_t)(v31 >> 32);
        if (v119 * local_68 + v120 * local_88 + v116 * local_80 != 0) break;
        v121 = local_a0;
        v122 = v119 * local_c0 + v120 * local_98 + v116 * v121;
        v27 = local_c0;
        v123 = local_d0 * v116 + local_cc * v120 + local_c8 * v119;
        v124 = v121 * (int32_t)((uint32_t)v47 - *(uint32_u *)local_70) + ((int32_t)((uint32_t)(v47 >> 32) - local_90) * local_98 + (int32_t)(v46 - *(uint32_u *)local_78) * v27);
        if (v124 > -1) break;
        if (v122 != 0) {
            if (v122 > -1) break;
            if (v123 < 1) {
                if (v123 > -1) {
                    *(uint64_u *)local_b8 = 0;
                    v125 = 0;
                } else {
                    *(uint64_u *)local_b8 = -(int64_t)v123;
                    v125 = 0xffffffff;
                }
            } else {
                *(uint64_u *)local_b8 = v123;
                v125 = 1;
            }
            local_a8 = -v125;
            *(uint64_u *)&local_b8[8] = -v122;
            if (v96 < 1) {
                if (v96 > -1) {
                    *(uint64_u *)local_e8 = 0;
                    v126 = 0;
                } else {
                    *(uint64_u *)local_e8 = -(int64_t)v96;
                    v126 = 0xffffffff;
                }
            } else {
                *(uint64_u *)local_e8 = v96;
                v126 = 1;
            }
            local_d8 = v126;
            if (v61 < 1) {
                if (v61 > -1) {
                    *(uint64_u *)&local_e8[8] = 0;
                } else {
                    local_d8 = -v126;
                    *(uint64_u *)&local_e8[8] = -v61;
                }
            } else {
                *(uint64_u *)&local_e8[8] = v61;
            }
            if ((int32_t)sub_1402c7250(local_b8, local_e8) > -1) break;
            v46 = shadow_2;
            v27 = local_c0;
        } else if (v123 < 1) break;
        v48 = local_c4;
        v41 = (void *)a5;
        *(ptr_u *)shadow_3 = v113;
        v127 = (struct s_1402c8f40_52 *)v113->f0x18_64;
        v128 = v127->f0x70_32;
        v31 = v127->f0x68_64;
        shadow_1 = v128;
        v30 = v128;
        v61 = v124;
    }
    return;
}
