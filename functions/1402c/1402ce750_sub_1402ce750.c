/* sub_1402ce750 @ 0x1402ce750
 * 3019 bytes, 122 blocks, 789 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ce7f3 sub_1402c4250
 *   0x1402ce902 sub_1402c4250
 *   0x1402ce949 memcpy (import)
 *   0x1402ce989 sub_1402c4290
 *   0x1402cea07 sub_1402c4250
 *   0x1402cea29 sub_1402c4250
 *   0x1402ceb43 sub_1402c4250
 *   0x1402ceb8d memcpy (import)
 *   0x1402cebc9 sub_1402c4290
 *   0x1402ceeed sub_1402cf320
 *   0x1402cef6e sub_1402cf320
 *   0x1402cefef sub_1402cf320
 *   0x1402cf0cc sub_1402c9c00
 *   0x1402cf247 memcpy (import)
 *   0x1402cf291 sub_1402cbfc0
 *   0x1402cf2c0 sub_1402c4290
 *   0x1402cf2ce sub_1402c4290
 * structure: 58 ifs, 0 switches, 11 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402ce750(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c7df0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1402ce750_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[84];
    uint64_t f0x60_64; /* struct s_1402ce750_37 * */
    uint64_t f0x68_64; /* struct s_1402ce750_37 * */
    uint64_t f0x70_64; /* struct s_1402ce750_36 * */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[36];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64; /* struct s_1402ce750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ce750_0) == 192, "");

struct s_1402ce750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ce750_32) == 124, "");

struct s_1402ce750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402ce750_34 * */
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ce750_33) == 116, "");

struct s_1402ce750_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402ce750_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1402ce750_38 * */
    uint64_t f0x18_64; /* struct s_1402ce750_35 * */
    uint64_t f0x20_64; /* struct s_1402ce750_36 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ce750_34) == 44, "");

struct s_1402ce750_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1402ce750_36 * */
    uint64_t f0x20_64; /* struct s_1402ce750_36 * */
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ce750_35) == 124, "");

struct s_1402ce750_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402ce750_36 * */
    uint64_t f0x8_64; /* struct s_1402ce750_35 * */
    uint64_t f0x10_64; /* struct s_1402ce750_36 * */
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ce750_36) == 72, "");

struct s_1402ce750_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402ce750_36 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ce750_37) == 24, "");

struct s_1402ce750_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402ce750_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ce750_38) == 16, "");

struct s_1402ce750_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ce750_39) == 112, "");

struct s_1402ce750_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ce750_40) == 116, "");

struct s_1402ce750_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ce750_41) == 116, "");

struct s_1402ce750_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ce750_42) == 116, "");

struct s_1402ce750_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ce750_43) == 36, "");

struct s_1402cbfc0_1; /* likely: accessed elsewhere (types.h) */

// 0x1402ce750 sub_1402ce750 (3019 bytes)
// likely: that there is no result (heuristic)
void sub_1402ce750(struct s_1402ce750_0 *a1, uint128_t a2, float a3)
{
    struct s_1402ce750_32 *v1;
    uint32_t v2, v5, v19, v32, v33, v34, v35, v44, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v107;
    void *v3, *v8, *v14, *v18, *v39, *v43, *v104, *v109, *v111, *v114, *v118;
    uint64_t v4, v7, v12, v15, v17, v40, v42, v45, v46, v65, v67, v69, v70, v71, v72, v73, v74, v75, v77,
        v79, v84, v89, v110, v117;
    int32_t v6, v9, v13, v22, v24, v25, v26, v27, v29, v37, v38;
    struct s_1402ce750_33 *v10;
    struct s_1402ce750_34 *v11, *v49;
    bool v16, v41, v76, v106, v116;
    struct s_1402ce750_36 *v20, *v23, *v28, *v36;
    struct s_1402ce750_37 *v21;
    struct s_1402ce750_35 *v30, *v31, *v47, *v48;
    int64_t v63, v64, v66, v68, v78, v83, v88, v101, v103, v108, v112, v113, v115, v119;
    float v80, v81, v82, v85, v86, v87, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102;
    struct s_1402ce750_43 *v105;
    uint8_t local_1e8[32];
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint8_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f4[8];
    uint64_t local_e8;
    uint8_t local_e0;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1402ce750_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        a1->f0xa0_32 = a1->f0xa0_32 - 1;
        v2 = a1->f0xa0_32;
        local_1c0 = v2;
        local_e0 = 1;
        local_e8 = 0;
        *(uint64_u *)local_f4 = 0;
        v1->f0x78_32 = v2;
        v3 = (void *)sub_1402c4250(8, 16) /* likely */;
        local_108 = (uint64_t)v3;
        local_e0 = 1;
        local_e8 = (uint64_t)v3;
        local_1bc = 1;
        *(uint32_u *)&local_f4[4] = 1;
        *(uint64_u *)v3 = a1->f0xb8_64;
        local_c0 = 1;
        local_110 = 0;
        local_c8 = 0;
        local_d4 = 0;
        local_190 = 0;
        local_d0 = 0;
        *(uint128_u *)local_1b8 = *(uint128_u *)(a1->f0xb8_64 + 104);
        local_188 = 0;
        local_140 = 0;
        local_180 = 0;
        local_138 = 0;
        local_160 = 0;
        local_130 = 0;
        local_168 = 0;
        local_148 = 0;
        local_1c4 = *(uint32_u *)&local_1b8[8];
        local_1c8 = *(uint32_u *)&local_1b8[4];
        shadow_3 = *(uint32_u *)local_1b8;
        v4 = 1;
        v5 = v2;
        v6 = 1;
        v7 = 0;
        v8 = NULL;
        do {
            v9 = (uint32_t)v4 - 1;
            local_18c = v9;
            v10 = *(ptr_u *)(v3 + ((int64_t)v9 << 3));
            local_198 = (uint64_t)v10;
            *(uint32_u *)local_f4 = v9;
            v11 = (struct s_1402ce750_34 *)v10->f0x10_64;
            local_100 = (uint64_t)v11;
            if (v11 == NULL) {
                v4 = (uint32_t)v9;
                continue;
            }
            v4 = (uint32_t)v9;
            do {
                v12 = v11->f0x18_64 + 120;
                if (*(uint32_u *)v12 != v5) {
                    *(uint32_u *)v12 = v5;
                    if ((uint32_t)v4 == (uint32_t)v6) {
                        if ((uint32_t)v4 != 0) {
                            v13 = v4 << 1;
                        } else {
                            v13 = 1;
                        }
                        if (v6 < v13) {
                            if (v13 == 0) {
                                v14 = NULL;
                            } else {
                                v14 = (void *)sub_1402c4250((int64_t)v13 << 3, 16) /* likely */;
                            }
                            v15 = (int32_t)v4;
                            v16 = (int32_t)v4 < 1;
                            if (!v16 && (uint32_t)v4 >= 2) {
                                v17 = (int64_t)(int32_t)(v4 - 1) << 3;
                                if ((uint64_t)v14 > (uint64_t)v3 + v17 || (uint64_t)v14 + v17 < (uint64_t)v3) {
                                    memcpy(v14, v3, v15 << 3) /* likely */;
                                    goto L_b21;
                                }
                            }
                            if (!v16) {
                                v18 = v14;
                                do {
                                    *(uint64_u *)v18 = *(uint64_u *)(v18 + ((uint64_t)v3 - (uint64_t)v14));
                                    v18 = v18 + 8;
                                    v15 = v15 - 1;
                                } while (v15 != 0);
                            }
                        L_b21:
                            if (v3 != NULL) {
                                sub_1402c4290(v3);
                            }
                            local_e0 = 1;
                            local_108 = (uint64_t)v14;
                            local_e8 = (uint64_t)v14;
                            local_1bc = v13;
                            *(uint32_u *)&local_f4[4] = v13;
                            v3 = v14;
                            a1 = (struct s_1402ce750_0 *)shadow_0;
                            v10 = (struct s_1402ce750_33 *)local_198;
                        }
                        v5 = local_1c0;
                    }
                    *(uint64_u *)(v3 + ((int64_t)(int32_t)v4 << 3)) = v11->f0x18_64;
                    v19 = (uint32_t)v4 + 1;
                    local_18c = v19;
                    *(uint32_u *)local_f4 = v19;
                    v4 = v19;
                }
                if (v11->f0x28_32 == v5) goto continue_b62;
                v20 = (struct s_1402ce750_36 *)a1->f0x70_64;
                local_128 = (uint64_t)v20;
                if (v20 == NULL) {
                    v21 = (struct s_1402ce750_37 *)a1->f0x68_64;
                    if (v21 == NULL) {
                        v21 = (struct s_1402ce750_37 *)sub_1402c4250(24, 16) /* likely */;
                        v22 = a1->f0x78_32;
                        v21->f0x8_32 = v22;
                        v21->f0x10_64 = 0;
                        v21->f0x0_64 = sub_1402c4250((int64_t)v22 * 72, 16) /* likely */;
                        v21->f0x10_64 = a1->f0x60_64;
                        a1->f0x60_64 = (uint64_t)v21;
                    } else {
                        a1->f0x68_64 = v21->f0x10_64;
                    }
                    v23 = (struct s_1402ce750_36 *)v21->f0x0_64;
                    v24 = v21->f0x8_32;
                    if (v24 >= 1) {
                        v25 = 0;
                        v26 = v24;
                        do {
                            v27 = v25 + 1;
                            v28 = (void *)v23 + 72;
                            v23->f0x0_64 = v27 >= v26 ? 0 : (uint64_t)v28;
                            v29 = v21->f0x8_32;
                            v25 = v27;
                            v23 = v28;
                            v26 = v29;
                        } while (v25 < v26);
                    }
                    v20 = (struct s_1402ce750_36 *)v21->f0x0_64;
                    local_128 = (uint64_t)v20;
                    v10 = (struct s_1402ce750_33 *)local_198;
                }
                a1->f0x70_64 = v20->f0x0_64;
                v20->f0x0_64 = 0;
                v20->f0x8_64 = 0;
                v20->f0x10_64 = 0;
                v30 = *(ptr_u *)(*(uint64_u *)(v11->f0x10_64 + 8) + 24);
                v31 = (struct s_1402ce750_35 *)v11->f0x18_64;
                v20->f0x8_64 = (uint64_t)v31;
                *(uint128_u *)((void *)v20 + 24) = *(uint128_u *)&v31->f0x68_32;
                v32 = v30->f0x70_32 - v31->f0x70_32;
                v33 = v30->f0x6c_32 - v31->f0x6c_32;
                v20->f0x28_32 = v30->f0x68_32 - v31->f0x68_32;
                v20->f0x2c_32 = v33;
                v20->f0x30_32 = v32;
                v20->f0x34_32 = 0xffffffff;
                v34 = v10->f0x70_32 - v31->f0x70_32;
                v35 = v10->f0x6c_32 - v31->f0x6c_32;
                v20->f0x38_32 = v10->f0x68_32 - v31->f0x68_32;
                v20->f0x3c_32 = v35;
                v20->f0x40_32 = v34;
                v20->f0x44_32 = 0xffffffff;
                v36 = (struct s_1402ce750_36 *)v31->f0x20_64;
                if (v36 == NULL) {
                    v31->f0x18_64 = (uint64_t)v20;
                } else {
                    v36->f0x10_64 = (uint64_t)v20;
                }
                v31->f0x20_64 = (uint64_t)v20;
                v37 = local_190;
                if ((uint32_t)v7 == (uint32_t)v37) {
                    if ((uint32_t)v7 != 0) {
                        v38 = v7 << 1;
                    } else {
                        v38 = 1;
                    }
                    if (v37 < v38) {
                        if (v38 == 0) {
                            v39 = NULL;
                        } else {
                            v39 = (void *)sub_1402c4250((int64_t)v38 << 3, 16) /* likely */;
                        }
                        v40 = (int32_t)v7;
                        v41 = (int32_t)v7 < 1;
                        if (!v41 && (uint32_t)v7 >= 2) {
                            v42 = (int64_t)(int32_t)(v7 - 1) << 3;
                            if ((uint64_t)v39 > (uint64_t)v8 + v42 || (uint64_t)v39 + v42 < (uint64_t)v8) {
                                memcpy(v39, v8, v40 << 3) /* likely */;
                                goto L_b53;
                            }
                        }
                        if (!v41) {
                            v43 = v39;
                            do {
                                *(uint64_u *)v43 = *(uint64_u *)(v43 + ((uint64_t)v8 - (uint64_t)v39));
                                v43 = v43 + 8;
                                v40 = v40 - 1;
                            } while (v40 != 0);
                        }
                    L_b53:
                        if (v8 != NULL) {
                            sub_1402c4290(v8);
                        }
                        local_c0 = 1;
                        local_110 = (uint64_t)v39;
                        local_c8 = (uint64_t)v39;
                        local_190 = v38;
                        local_d0 = v38;
                        v8 = v39;
                        v10 = (struct s_1402ce750_33 *)local_198;
                    }
                }
                *(ptr_u *)(v8 + ((int64_t)(int32_t)v7 << 3)) = v20;
                v44 = (uint32_t)v7 + 1;
                local_158 = v44;
                local_d4 = v44;
                local_118 = (uint64_t)v11;
                local_120 = 0;
                local_150 = 0;
                v45 = local_180;
                v46 = local_188;
                v47 = NULL;
                v48 = NULL;
                v49 = v11;
                do {
                    *(uint64_u *)local_1b8 = v45;
                    *(uint64_u *)local_178 = v46;
                    if (v47 == NULL || v48 == NULL) {
                        v47 = v48;
                    } else {
                        v50 = v10->f0x68_32;
                        v51 = v47->f0x70_32 - local_1c4;
                        v52 = v47->f0x6c_32;
                        v53 = v52 - local_1c8;
                        v54 = v47->f0x68_32;
                        v55 = v54 - shadow_3;
                        v56 = v48->f0x70_32 - local_1c4;
                        v57 = v48->f0x6c_32;
                        v58 = v57 - local_1c8;
                        v59 = v48->f0x68_32;
                        v60 = v59 - shadow_3;
                        v61 = *(uint32_u *)(local_198 + 112);
                        v62 = shadow_3;
                        v63 = (int32_t)(v58 * v55 - v60 * v53) * (int64_t)(int32_t)(v61 - local_1c4) + (int32_t)(v60 * v51 - v56 * v55) * (int64_t)(int32_t)(*(uint32_u *)(local_198 + 108) - local_1c8) + (int32_t)(v56 * v53 - v58 * v51) * (int64_t)(int32_t)(v50 - v62);
                        v64 = (int32_t)(v62 + v59 + v54 + v50) * v63;
                        v46 = local_188 + v64;
                        local_188 = v46;
                        v65 = local_140;
                        local_140 = (v46 >= *(uint64_u *)local_178 ? v65 : v65 + 1) + (v64 >> 63);
                        v10 = (struct s_1402ce750_33 *)local_198;
                        v66 = (int32_t)(local_1c8 + v57 + v52 + v10->f0x6c_32) * v63;
                        v45 = local_180 + v66;
                        local_180 = v45;
                        v67 = local_138;
                        local_138 = (v45 >= *(uint64_u *)local_1b8 ? v67 : v67 + 1) + (v66 >> 63);
                        v68 = (int32_t)(*(uint32_u *)(local_150 + 112) + local_1c4 + *(uint32_u *)(local_120 + 112) + v61) * v63;
                        v69 = local_160;
                        v70 = v68 + v69;
                        v71 = local_130;
                        local_160 = v70;
                        local_130 = (v68 >> 63) + (v70 >= v69 ? v71 : v71 + 1);
                        v72 = local_168;
                        v73 = v63 + v72;
                        v74 = local_148;
                        local_168 = v73;
                        local_148 = (v63 >> 63) + (v73 >= v72 ? v74 : v74 + 1);
                        v5 = local_1c0;
                        v11 = (struct s_1402ce750_34 *)local_118;
                        v20 = (struct s_1402ce750_36 *)local_128;
                        v47 = (struct s_1402ce750_35 *)local_150;
                        v49 = (struct s_1402ce750_34 *)local_100;
                    }
                    v11->f0x28_32 = v5;
                    v11->f0x20_64 = (uint64_t)v20;
                    local_120 = (uint64_t)v47;
                    v48 = (struct s_1402ce750_35 *)v11->f0x18_64;
                    local_150 = (uint64_t)v48;
                    v11 = *(ptr_u *)(v11->f0x10_64 + 8);
                    local_118 = (uint64_t)v11;
                } while (v11 != v49);
                v11 = v49;
                v4 = local_18c;
                v3 = (void *)local_108;
                v7 = local_158;
                v8 = (void *)local_110;
            continue_b62:
                v11 = (struct s_1402ce750_34 *)v11->f0x0_64;
                local_100 = (uint64_t)v11;
                a1 = (struct s_1402ce750_0 *)shadow_0;
                v6 = local_1bc;
            } while ((uint64_t)v11 != v10->f0x10_64);
        } while ((int32_t)v4 > 0);
        v75 = local_148;
        v76 = (int64_t)v75 < 0;
        if (!v76) {
            v77 = local_168;
            if (v75 != 0 || v77 != 0) {
                v78 = local_140;
                v79 = local_188;
                if (v78 < 0) {
                    *(uint64_u *)local_1b8 = -v79;
                    *(uint64_u *)&local_1b8[8] = (v79 == 0) + (uint64_t)~v78;
                    v80 = as_f32((uint32_t)(sub_1402cf320(local_1b8) ^ 0x80000000));
                } else {
                    v81 = (float)v78 * 1.8446744e19f;
                    if ((int64_t)v79 < 0) {
                        v82 = (float)(int64_t)((v79 >> 1) | ((uint32_t)v79 & 1));
                        v80 = v81 + (v82 + v82);
                    } else {
                        v80 = v81 + (float)(int64_t)v79;
                    }
                }
                *(float_u *)(local_1e8 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) + 48) = v80;
                v83 = local_138;
                v84 = local_180;
                if (v83 < 0) {
                    *(uint64_u *)local_178 = -v84;
                    *(uint64_u *)local_170 = (v84 == 0) + (uint64_t)~v83;
                    v85 = as_f32((uint32_t)(sub_1402cf320(local_178) ^ 0x80000000));
                } else {
                    v86 = (float)v83 * 1.8446744e19f;
                    if ((int64_t)v84 < 0) {
                        v87 = (float)(int64_t)((v84 >> 1) | ((uint32_t)v84 & 1));
                        v85 = v86 + (v87 + v87);
                    } else {
                        v85 = v86 + (float)(int64_t)v84;
                    }
                }
                *(float_u *)(local_1e8 + ((int64_t)(int32_t)a1->f0xac_32 << 2) + 48) = v85;
                v88 = local_130;
                v89 = local_160;
                if (v88 < 0) {
                    *(uint64_u *)local_178 = -v89;
                    *(uint64_u *)local_170 = (v89 == 0) + (uint64_t)~v88;
                    v90 = as_f32((uint32_t)sub_1402cf320(local_178) ^ 0x80000000);
                } else {
                    v91 = (float)v88 * 1.8446744e19f;
                    if ((int64_t)v89 < 0) {
                        v92 = (float)(int64_t)((v89 >> 1) | ((uint32_t)v89 & 1));
                        v90 = v91 + (v92 + v92);
                    } else {
                        v90 = v91 + (float)(int64_t)v89;
                    }
                }
                *(float_u *)(local_1e8 + ((int64_t)(int32_t)a1->f0xa4_32 << 2) + 48) = v90;
                if (v76) {
                    v93 = (float)(int64_t)((v75 >> 1) | ((uint32_t)v75 & 1));
                    v94 = v93 + v93;
                } else {
                    v94 = (float)(int64_t)v75;
                }
                if ((int64_t)v77 < 0) {
                    v95 = (float)(int64_t)((v77 >> 1) | ((uint32_t)v77 & 1));
                    v96 = v95 + v95;
                } else {
                    v96 = (float)(int64_t)v77;
                }
                v97 = 1.0f / ((v94 * 1.8446744e19f + v96) * 4.0f);
                v98 = *(float_u *)local_1b8 * v97 * a1->f0x0_f32;
                v99 = *(float_u *)&local_1b8[4] * v97 * a1->f0x4_f32;
                v100 = *(float_u *)&local_1b8[8] * v97 * a1->f0x8_f32;
                v101 = (int32_t)v7;
                if (a3 > 0.0f) {
                    if ((int32_t)v7 < 1) {
                        v102 = 3.4028235e38f;
                    } else {
                        v103 = 0;
                        v102 = 3.4028235e38f;
                        do {
                            v104 = v8 + (v103 << 3);
                            sub_1402c9c00(a1, local_178, *(uint64_u *)v104);
                            v105 = *(ptr_u *)v104;
                            *(uint32_u *)(local_1e8 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) + 48) = v_sitof32x4((uint128_t)v105->f0x18_32);
                            *(uint32_u *)(local_1e8 + ((int64_t)(int32_t)a1->f0xac_32 << 2) + 48) = v_sitof32x4((uint128_t)v105->f0x1c_32);
                            *(uint32_u *)(local_1e8 + ((int64_t)(int32_t)a1->f0xa4_32 << 2) + 48) = v_sitof32x4((uint128_t)v105->f0x20_32);
                            v102 = f32_min_x86((*(float_u *)&local_1b8[4] * a1->f0x4_f32 - v99) * *(float_u *)&local_178[4] + (*(float_u *)local_1b8 * a1->f0x0_f32 - v98) * *(float_u *)local_178 + (*(float_u *)&local_1b8[8] * a1->f0x8_f32 - v100) * *(float_u *)local_170, v102);
                            v103 = v103 + 1;
                        } while (v103 < v101);
                        if (0.0f >= v102) goto L_b116;
                    }
                    a2 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v102 * a3)), 0, 32);
                }
                v106 = (int32_t)v7 < 1;
                if (!v106) {
                    v107 = 0x3b7f7;
                    v108 = 0;
                    do {
                        v109 = v8 + (v108 << 3);
                        v110 = *(uint64_u *)v109;
                        v111 = v8 + ((int64_t)(int32_t)(v107 % (uint32_t)v7) << 3);
                        *(uint64_u *)v109 = *(uint64_u *)v111;
                        *(uint64_u *)v111 = v110;
                        v108 = v108 + 1;
                        v107 = v107 * 0x19660d + 0x3c6ef35f;
                    } while (v108 < v101);
                    if (!v106) {
                        v112 = (int32_t)v4;
                        v113 = 0;
                        do {
                            local_1a0 = 1;
                            local_1a8 = 0;
                            *(uint32_u *)&local_1b8[8] = 0;
                            if ((int32_t)v4 < 0 || ((uint32_t)v4 == 0) | ((v4 >> 31) & 1)) {
                                v114 = NULL;
                            } else {
                                v114 = NULL;
                                v115 = 0;
                                do {
                                    *(uint64_u *)(v114 + (v115 << 3)) = 0;
                                    v115 = v115 + 1;
                                    v114 = (void *)local_1a8;
                                } while (v115 < v112);
                            }
                            *(uint32_u *)&local_1b8[4] = v4;
                            v116 = (int32_t)v4 < 1;
                            if (!v116 && (uint32_t)v4 >= 2) {
                                v117 = (int64_t)(int32_t)(v4 - 1) << 3;
                                if ((uint64_t)v114 > (uint64_t)v3 + v117 || (uint64_t)v114 + v117 < (uint64_t)v3) {
                                    memcpy(v114, v3, v112 << 3) /* likely */;
                                    goto L_1402cf28a;
                                }
                            }
                            if (!v116) {
                                v118 = v114;
                                v119 = v112;
                                do {
                                    *(uint64_u *)v118 = *(uint64_u *)(v3 - (uint64_t)v114 + (uint64_t)v118);
                                    v118 = v118 + 8;
                                    v119 = v119 - 1;
                                } while (v119 != 0);
                            }
                        L_1402cf28a:
                            if ((uint8_t)sub_1402cbfc0(a1, *(uint64_u *)(v8 + (v113 << 3)), a2, local_1b8) == 0) goto L_b116;
                            v113 = v113 + 1;
                        } while (v113 < v101);
                    }
                }
            }
        }
    L_b116:
        if (v8 != NULL) {
            sub_1402c4290(v8);
        }
        if (v3 != NULL) {
            sub_1402c4290(v3);
        }
    }
    return;
}
