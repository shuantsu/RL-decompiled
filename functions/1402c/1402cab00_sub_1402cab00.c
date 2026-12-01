/* sub_1402cab00 @ 0x1402cab00
 * 2708 bytes, 122 blocks, 690 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402cabc4 sub_1402cb5a0
 *   0x1402cad2e sub_1402c9d90
 *   0x1402cae0a sub_1402c9d90
 *   0x1402cae88 sub_1402c8f40
 *   0x1402cb015 sub_1402c9a50
 *   0x1402cb055 sub_1402c9a50
 *   0x1402cb086 sub_1402c7250
 *   0x1402cb0d2 sub_1402cbcc0
 *   0x1402cb149 sub_1402c8f40
 *   0x1402cb186 sub_1402cbf20
 *   0x1402cb267 sub_1402cbf20
 *   0x1402cb34d sub_1402cbcc0
 * structure: 55 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1402cab00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c7df0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1402cab00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1402cab00_36 * */
    uint8_t _pad_0x58[72];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_0) == 180, "");

struct s_1402cab00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_2) == 16, "");

struct s_1402cab00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_1) == 16, "");

struct s_1402cab00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cab00_36 * */
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_32) == 116, "");

struct s_1402cab00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cab00_34 * */
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_33) == 116, "");

struct s_1402cab00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402cab00_34 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1402cab00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_34) == 32, "");

struct s_1402cab00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_35) == 116, "");

struct s_1402cab00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402cab00_36 * */
    uint64_t f0x8_64; /* struct s_1402cab00_36 * */
    uint64_t f0x10_64; /* struct s_1402cab00_36 * */
    uint64_t f0x18_64; /* struct s_1402cab00_32 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_36) == 40, "");

struct s_1402cab00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_37) == 32, "");

struct s_1402cab00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1402cab00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_38) == 32, "");

struct s_1402cab00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cab00_36 * */
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_39) == 116, "");

struct s_1402cab00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_40) == 116, "");

struct s_1402c9a50_2; /* likely: accessed elsewhere (types.h) */

struct s_1402cab00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cab00_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_41) == 24, "");

struct s_1402c8f40_1; /* likely: accessed elsewhere (types.h) */

struct s_1402cab00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_42) == 116, "");

struct s_1402cab00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cab00_36 * */
    uint64_t f0x18_64; /* struct s_1402cab00_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_43) == 32, "");

struct s_1402cab00_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cab00_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_44) == 24, "");

struct s_1402cab00_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402cab00_45 * */
    uint64_t f0x8_64; /* struct s_1402cab00_45 * */
    uint64_t f0x10_64; /* struct s_1402cab00_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_45) == 24, "");

struct s_1402cab00_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402cab00_46 * */
    uint64_t f0x8_64; /* struct s_1402cab00_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cab00_46) == 16, "");

// 0x1402cab00 sub_1402cab00 (2708 bytes)
// likely: the result (heuristic)
uint128_t sub_1402cab00(struct s_1402cab00_0 *a1, struct s_1402cab00_1 *a2, struct s_1402cab00_2 *a3)
{
    uint128_t xmm0; // = xmm0 at entry
    uint128_t v1, v4, v80, v89;
    uint64_t v2, v20, v22, v23, v25, v30, v31, v34, v35, v36, v37, v38, v41, v42, v58, v59, v60;
    struct s_1402cab00_32 *v3, *v39;
    struct s_1402cab00_39 *v5;
    uint32_t v6, v7, v12, v13, v14, v15, v16, v19, v26, v45, v46, v47, v48, v49, v50, v53, v54, v57, v65,
        v71, v81, v90;
    struct s_1402cab00_36 *v8, *v9, *v10, *v32, *v33, *v62, *v64, *v72, *v73, *v74, *v76, *v77, *v78,
        *v82, *v83, *v85, *v86, *v87, *v91, *v92, *v93, *v94, *v95, *v97, *v98, *v99, *v100, *v101, *v102,
        *v103, *v104, *v105;
    struct s_1402cab00_33 *v11;
    int32_t v17, v18, v21, v29, v40, v52, v55, v56;
    struct s_1402cab00_34 *v24, *v27;
    struct s_1402cab00_35 *v28;
    struct s_1402cab00_37 *v43;
    struct s_1402cab00_38 *v44;
    struct s_1402cab00_40 *v51;
    struct s_1402c9a50_2 *v61;
    struct s_1402cab00_41 *v63;
    struct s_1402cab00_44 *v66;
    struct s_1402cab00_45 *v67;
    struct s_1402cab00_46 *v68;
    uint8_t v69;
    bool v70, v75;
    struct s_1402cab00_42 *v79;
    struct s_1402cab00_43 *v84;
    void *v88, *v96;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_138[16];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    if (a3->f0x8_64 == 0) {
        return xmm0;
    }
    if (a2->f0x8_64 == 0) {
        v1 = *(uint128_u *)a3;
        *(uint128_u *)a2 = v1;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)a3 + 16);
        return v1;
    }
    a1->f0xa0_32 = a1->f0xa0_32 - 1;
    *(uint64_u *)shadow_3 = 0;
    local_120 = 0;
    local_128 = 0;
    local_118 = 0;
    *(uint64_u *)shadow_2 = 0;
    local_100 = 0;
    local_e8 = 0;
    local_110 = 0;
    v2 = sub_1402cb5a0(__noarg, a2, a3, shadow_3, shadow_2);
    v3 = *(ptr_u *)shadow_2;
    local_150 = (uint64_t)v3;
    if ((uint8_t)v2 == 0) {
        v4 = *(uint128_u *)&v3->f0x68_32;
        v5 = *(ptr_u *)shadow_3;
        local_148 = (uint64_t)v5;
        *(uint128_u *)local_138 = v4;
        v6 = *(uint32_u *)&local_138[8];
        v7 = (uint32_t)v4 + 1;
        v8 = NULL;
        v9 = NULL;
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)shadow_3;
        v12 = v3->f0x68_32;
        local_d8 = v12;
        v13 = v3->f0x6c_32;
        v14 = v11->f0x6c_32;
        v15 = v11->f0x70_32;
        v16 = v11->f0x68_32;
        v17 = v12 - v16;
        local_158 = v13;
        v18 = v13 - v14;
        *(uint32_u *)&local_138[4] = v18;
        *(uint32_u *)shadow_3 = v14;
        v19 = v3->f0x70_32;
        v20 = (int32_t)(v16 - v12);
        local_154 = v19;
        v21 = v19 - v15;
        *(uint32_u *)&local_138[8] = v21;
        *(uint32_u *)shadow_2 = v15;
        v22 = v21 * (int64_t)v18;
        local_148 = (uint64_t)v11;
        local_b0 = -(v21 * v20);
        local_140 = v16;
        v23 = v17 * v20 - v18 * (int64_t)v18;
        *(uint32_u *)local_138 = v17;
        v24 = (struct s_1402cab00_34 *)v11->f0x10_64;
        *(uint32_u *)&local_138[12] = 0xffffffff;
        local_98 = v18;
        local_e0 = v20;
        local_a0 = v22;
        local_a8 = v23;
        local_d0 = (uint64_t)v24;
        local_108 = 0;
        if (v24 == NULL) {
            v8 = NULL;
            v9 = NULL;
            v10 = NULL;
        } else {
            v25 = local_b0;
            v26 = v16;
            v27 = NULL;
            do {
                v28 = (struct s_1402cab00_35 *)v24->f0x18_64;
                v29 = v28->f0x70_32 - *(uint32_u *)shadow_2;
                v30 = (int32_t)(v28->f0x6c_32 - *(uint32_u *)shadow_3);
                v31 = (int32_t)(v28->f0x68_32 - v26);
                if (v18 * v31 + v20 * v30 != 0 || (int64_t)(v29 * v23 + v22 * v30 + v25 * v31) < 1) goto continue_b11;
                if (v27 != NULL) {
                    *(uint64_u *)local_c8 = 0;
                    *(uint64_u *)&local_c8[8] = 0xffffffffffffffff;
                    if ((uint32_t)sub_1402c9d90(v27, v24, local_138, local_c8) != 1) goto continue_b11;
                }
                local_108 = (uint64_t)v24;
                v27 = v24;
            continue_b11:
                v24 = (struct s_1402cab00_34 *)v24->f0x0_64;
                v26 = local_140;
            } while ((uint64_t)v24 != local_d0);
            v8 = (struct s_1402cab00_36 *)local_100;
            v3 = (struct s_1402cab00_32 *)local_150;
            v11 = (struct s_1402cab00_33 *)local_148;
            a1 = (struct s_1402cab00_0 *)shadow_0;
            v9 = v8;
            v10 = v8;
        }
        v32 = (struct s_1402cab00_36 *)v3->f0x10_64;
        *(ptr_u *)shadow_3 = v32;
        *(uint64_u *)shadow_2 = 0;
        if (v32 == NULL) {
            v33 = NULL;
        } else {
            v34 = local_b0;
            v35 = local_a8;
            v36 = local_a0;
            v37 = local_98;
            v38 = local_e0;
            v33 = NULL;
            do {
                v39 = (struct s_1402cab00_32 *)v32->f0x18_64;
                v40 = v39->f0x70_32 - local_154;
                v41 = (int32_t)(v39->f0x6c_32 - local_158);
                v42 = (int32_t)(v39->f0x68_32 - local_d8);
                if (v37 * v42 + v38 * v41 != 0 || (int64_t)(v40 * v35 + v34 * v42 + v36 * v41) < 1) goto continue_b20;
                if (v33 != NULL) {
                    *(uint64_u *)local_c8 = 0;
                    *(uint64_u *)&local_c8[8] = 0xffffffffffffffff;
                    if ((uint32_t)sub_1402c9d90(v33, v32, local_138, local_c8) != 2) goto continue_b20;
                }
                v33 = v32;
            continue_b20:
                v32 = (struct s_1402cab00_36 *)v32->f0x0_64;
            } while ((uint64_t)v32 != *(uint64_u *)shadow_3);
            v8 = (struct s_1402cab00_36 *)local_100;
            a1 = (struct s_1402cab00_0 *)shadow_0;
            v11 = (struct s_1402cab00_33 *)local_148;
            *(ptr_u *)shadow_2 = v33;
            v9 = v8;
            v10 = v8;
        }
        if (local_108 != 0 || v33 != NULL) {
            v3 = (struct s_1402cab00_32 *)local_150;
            sub_1402c8f40(a1, v11, v3, &local_108, shadow_2, 0, 0);
            v43 = (struct s_1402cab00_37 *)local_108;
            if (v43 != NULL) {
                local_148 = v43->f0x18_64;
            }
            v44 = *(ptr_u *)shadow_2;
            if (v44 != NULL) {
                v3 = (struct s_1402cab00_32 *)v44->f0x18_64;
                local_150 = (uint64_t)v3;
            }
        } else {
            v3 = (struct s_1402cab00_32 *)local_150;
        }
        v5 = (struct s_1402cab00_39 *)local_148;
        v6 = v3->f0x70_32 + 1;
        *(uint128_u *)local_138 = *(uint128_u *)&v3->f0x68_32;
        v7 = *(uint32_u *)local_138;
    }
    v45 = *(uint32_u *)&local_138[4];
    local_154 = v45;
    *(uint32_u *)shadow_3 = v6;
    local_158 = v7;
    local_d0 = (uint64_t)v5;
    local_e0 = (uint64_t)v3;
    *(uint8_t *)shadow_2 = 1;
    v46 = v45;
    for (;;) {
        v47 = v5->f0x68_32;
        v48 = v7 - v47;
        v49 = v5->f0x70_32;
        v50 = v5->f0x6c_32;
        v51 = (struct s_1402cab00_40 *)local_150;
        v52 = v3->f0x68_32 - v47;
        v53 = v3->f0x6c_32;
        v54 = v6 - v49;
        *(uint32_u *)local_138 = v52;
        v55 = v53 - v50;
        *(uint32_u *)&local_138[12] = 0xffffffff;
        v56 = v51->f0x70_32 - v49;
        *(uint32_u *)&local_138[4] = v55;
        v57 = v46 - v50;
        *(uint32_u *)&local_138[8] = v56;
        v58 = (int32_t)(v57 * v56 - v54 * v55);
        local_60 = v58;
        v59 = (int32_t)(v54 * v52 - v48 * v56);
        v60 = (int32_t)(v48 * v55 - v57 * v52);
        local_50 = v60;
        local_58 = v59;
        local_78 = v60 * v55 - v59 * v56;
        v61 = (struct s_1402c9a50_2 *)local_148;
        local_70 = v58 * v56 - v60 * v52;
        local_68 = v59 * v52 - v58 * v55;
        local_80 = 0;
        local_90 = 0;
        local_88 = 0;
        v62 = (struct s_1402cab00_36 *)sub_1402c9a50(a1, 0, v61, local_138, &local_60, &local_78, &local_90);
        local_b8 = 0;
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[8] = 0;
        v63 = (struct s_1402cab00_41 *)local_150;
        v64 = (struct s_1402cab00_36 *)sub_1402c9a50(a1, 1, v63, local_138, &local_60, &local_78, local_c8, /*out xmm0*/ &xmm0);
        if (v62 != NULL) {
            if (v64 != NULL) {
                v65 = (uint32_t)sub_1402c7250(&local_90, local_c8);
            } else {
                v65 = 0xffffffff;
            }
        } else {
            if (v64 == NULL) {
                v66 = (struct s_1402cab00_44 *)local_148;
                v67 = (struct s_1402cab00_45 *)sub_1402cbcc0(a1, v66, v63, /*out xmm0*/ &xmm0);
                v67->f0x0_64 = (uint64_t)v67;
                v67->f0x8_64 = (uint64_t)v67;
                v66->f0x10_64 = (uint64_t)v67;
                v68 = (struct s_1402cab00_46 *)v67->f0x10_64;
                v68->f0x0_64 = (uint64_t)v68;
                v68->f0x8_64 = (uint64_t)v68;
                v63->f0x10_64 = (uint64_t)v68;
                break;
            }
            v65 = 1;
        }
        v69 = *(uint8_t *)shadow_2;
        local_140 = v65;
        if (v69 == 0) {
            if ((int32_t)v65 < 0) {
                if ((int32_t)local_80 > -1) {
                    v70 = 0;
                } else {
                    v70 = local_88 == 0;
                }
            } else if ((int32_t)local_b8 > -1) {
                v70 = 0;
            } else {
                v70 = *(uint64_u *)&local_c8[8] == 0;
            }
            if (v70) {
                v71 = 0;
            } else {
                v71 = 1;
            }
            if (v71 == 0) goto L_b55;
        }
        v72 = (struct s_1402cab00_36 *)sub_1402cbcc0(a1, local_148, local_150, /*out xmm0*/ &xmm0);
        if (v8 == NULL) {
            local_118 = (uint64_t)v72;
        } else {
            v8->f0x8_64 = (uint64_t)v72;
        }
        v73 = (struct s_1402cab00_36 *)v72->f0x10_64;
        v72->f0x0_64 = (uint64_t)v8;
        if (v9 == NULL) {
            local_110 = (uint64_t)v73;
            v73->f0x8_64 = (uint64_t)v9;
            v9 = v73;
            v8 = v72;
        } else {
            v9->f0x0_64 = (uint64_t)v73;
            v73->f0x8_64 = (uint64_t)v9;
            v9 = v73;
            v8 = v72;
        }
    L_b55:
        *(ptr_u *)shadow_2 = v62;
        local_f0 = (uint64_t)v62;
        local_100 = (uint64_t)v64;
        local_f8 = (uint64_t)v64;
        if (v65 != 0) {
            if ((v65 >> 31) & 1) {
                v74 = NULL;
            } else {
                v74 = v64;
            }
        } else {
            sub_1402c8f40(a1, local_148, local_150, &local_f0, &local_f8, 0, 0, /*out xmm0*/ &xmm0);
            *(uint64_u *)shadow_2 = local_f0;
            v74 = (struct s_1402cab00_36 *)local_f8;
            local_100 = (uint64_t)v74;
        }
        if (v74 == NULL) {
            v3 = (struct s_1402cab00_32 *)local_150;
            v7 = local_158;
            v6 = *(uint32_u *)shadow_3;
        } else {
            v75 = v10 == NULL;
            if (!v75) {
                v76 = (struct s_1402cab00_36 *)v10->f0x0_64;
                if (v76 != v64) {
                    do {
                        v77 = (struct s_1402cab00_36 *)v76->f0x0_64;
                        sub_1402cbf20(a1, v76);
                        v76 = v77;
                    } while (v76 != v64);
                    v74 = (struct s_1402cab00_36 *)local_100;
                    v65 = local_140;
                }
            }
            if (v9 == NULL) {
                local_e8 = v75 ? (uint64_t)v64 : local_e8;
            } else {
                v78 = (struct s_1402cab00_36 *)local_110;
                if (v10 == NULL) {
                    v10 = (struct s_1402cab00_36 *)v64->f0x8_64;
                    local_e8 = (uint64_t)v78;
                }
                v10->f0x0_64 = (uint64_t)v78;
                v78->f0x8_64 = (uint64_t)v10;
                v9->f0x0_64 = (uint64_t)v64;
                v64->f0x8_64 = (uint64_t)v9;
                local_110 = 0;
                v9 = NULL;
            }
            v79 = (struct s_1402cab00_42 *)local_150;
            v3 = (struct s_1402cab00_32 *)v74->f0x18_64;
            v10 = (struct s_1402cab00_36 *)v74->f0x10_64;
            local_150 = (uint64_t)v3;
            v80 = *(uint128_u *)((void *)v79 + 104);
            v81 = v79->f0x70_32;
            *(uint32_u *)shadow_3 = v81;
            local_154 = v_shuffle8x16(v80, v80, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
            local_158 = v80;
            v7 = v80;
            v6 = v81;
        }
        v82 = (struct s_1402cab00_36 *)local_120;
        if ((int32_t)v65 > 0) {
            v5 = (struct s_1402cab00_39 *)local_148;
            v83 = (struct s_1402cab00_36 *)local_128;
            v46 = local_154;
        } else {
            v84 = *(ptr_u *)shadow_2;
            if (v84 == NULL) {
                v5 = (struct s_1402cab00_39 *)local_148;
                v83 = (struct s_1402cab00_36 *)local_128;
                v46 = local_154;
            } else {
                if (v82 != NULL) {
                    v85 = (struct s_1402cab00_36 *)v82->f0x8_64;
                    if (v85 != v62) {
                        do {
                            v86 = (struct s_1402cab00_36 *)v85->f0x8_64;
                            sub_1402cbf20(a1, v85);
                            v85 = v86;
                        } while (v85 != v62);
                        v82 = (struct s_1402cab00_36 *)local_120;
                    }
                    v84 = *(ptr_u *)shadow_2;
                }
                if (v8 == NULL) {
                    v83 = (struct s_1402cab00_36 *)(v82 == NULL ? (uint64_t)v62 : local_128);
                    local_128 = (uint64_t)v83;
                } else {
                    v87 = (struct s_1402cab00_36 *)local_118;
                    if (v82 == NULL) {
                        v82 = (struct s_1402cab00_36 *)v62->f0x0_64;
                        local_128 = (uint64_t)v87;
                        v83 = v87;
                    } else {
                        v83 = (struct s_1402cab00_36 *)local_128;
                    }
                    v87->f0x0_64 = (uint64_t)v82;
                    v82->f0x8_64 = (uint64_t)v87;
                    v62->f0x0_64 = (uint64_t)v8;
                    v8->f0x8_64 = (uint64_t)v62;
                    local_118 = 0;
                    v8 = NULL;
                }
                v88 = (void *)local_148;
                v5 = (struct s_1402cab00_39 *)v84->f0x18_64;
                local_148 = (uint64_t)v5;
                v89 = *(uint128_u *)(v88 + 104);
                v82 = (struct s_1402cab00_36 *)v84->f0x10_64;
                local_120 = (uint64_t)v82;
                xmm0 = v_shuffle8x16(v89, v89, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v90 = v_shuffle8x16(v89, v89, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
                local_158 = v89;
                *(uint32_u *)shadow_3 = xmm0;
                local_154 = v90;
                v46 = v90;
                v7 = v89;
                v6 = xmm0;
            }
        }
        if ((uint64_t)v5 != local_d0 || (uint64_t)v3 != local_e0) goto continue_1402cb333;
        if (v82 != NULL) {
            v91 = (struct s_1402cab00_36 *)v82->f0x8_64;
            if (v91 != v83) {
                do {
                    v92 = (struct s_1402cab00_36 *)v91->f0x0_64;
                    v93 = (struct s_1402cab00_36 *)v91->f0x8_64;
                    v94 = (struct s_1402cab00_36 *)v91->f0x10_64;
                    if (v92 == v91) {
                        *(uint64_u *)(v94->f0x18_64 + 16) = 0;
                    } else {
                        v92->f0x8_64 = (uint64_t)v93;
                        *(ptr_u *)v91->f0x8_64 = v92;
                        *(ptr_u *)(v94->f0x18_64 + 16) = v92;
                    }
                    v95 = (struct s_1402cab00_36 *)v94->f0x0_64;
                    if (v95 == v94) {
                        *(uint64_u *)(v91->f0x18_64 + 16) = 0;
                    } else {
                        v95->f0x8_64 = v94->f0x8_64;
                        *(ptr_u *)v94->f0x8_64 = v95;
                        *(ptr_u *)(v91->f0x18_64 + 16) = v95;
                    }
                    v91->f0x0_64 = 0;
                    v91->f0x8_64 = 0;
                    v91->f0x10_64 = 0;
                    v91->f0x18_64 = 0;
                    v91->f0x20_64 = 0;
                    v91->f0x0_64 = a1->f0x50_64;
                    a1->f0x50_64 = (uint64_t)v91;
                    v94->f0x0_64 = 0;
                    v94->f0x8_64 = 0;
                    v94->f0x10_64 = 0;
                    v94->f0x18_64 = 0;
                    v94->f0x20_64 = 0;
                    v94->f0x0_64 = a1->f0x50_64;
                    a1->f0x50_64 = (uint64_t)v94;
                    a1->f0xb0_32 = a1->f0xb0_32 - 1;
                    v91 = v93;
                } while (v91 != v83);
                v82 = (struct s_1402cab00_36 *)local_120;
            }
            if (v8 == NULL) {
                v96 = (void *)a1 + 80;
            } else {
                v97 = (struct s_1402cab00_36 *)local_118;
                v97->f0x0_64 = (uint64_t)v82;
                v82->f0x8_64 = (uint64_t)v97;
                v83->f0x0_64 = (uint64_t)v8;
                v8->f0x8_64 = (uint64_t)v83;
                v96 = (void *)a1 + 80;
            }
        } else {
            v98 = (struct s_1402cab00_36 *)local_118;
            v98->f0x0_64 = (uint64_t)v8;
            v8->f0x8_64 = (uint64_t)v98;
            v5->f0x10_64 = (uint64_t)v8;
            v96 = (void *)a1 + 80;
        }
        if (v10 == NULL) {
            v99 = (struct s_1402cab00_36 *)local_110;
            v9->f0x0_64 = (uint64_t)v99;
            v99->f0x8_64 = (uint64_t)v9;
            v3->f0x10_64 = (uint64_t)v9;
            break;
        }
        v100 = (struct s_1402cab00_36 *)v10->f0x0_64;
        v101 = (struct s_1402cab00_36 *)local_e8;
        while (v100 != v101) {
            v102 = (struct s_1402cab00_36 *)v100->f0x0_64;
            v103 = (struct s_1402cab00_36 *)v100->f0x10_64;
            if (v102 == v100) {
                *(uint64_u *)(v103->f0x18_64 + 16) = 0;
            } else {
                v102->f0x8_64 = v100->f0x8_64;
                *(ptr_u *)v100->f0x8_64 = v102;
                *(ptr_u *)(v103->f0x18_64 + 16) = v102;
            }
            v104 = (struct s_1402cab00_36 *)v103->f0x0_64;
            if (v104 == v103) {
                *(uint64_u *)(v100->f0x18_64 + 16) = 0;
            } else {
                v104->f0x8_64 = v103->f0x8_64;
                *(ptr_u *)v103->f0x8_64 = v104;
                *(ptr_u *)(v100->f0x18_64 + 16) = v104;
            }
            v100->f0x0_64 = 0;
            v100->f0x8_64 = 0;
            v100->f0x10_64 = 0;
            v100->f0x18_64 = 0;
            v100->f0x20_64 = 0;
            v100->f0x0_64 = *(uint64_u *)v96;
            *(ptr_u *)v96 = v100;
            v103->f0x0_64 = 0;
            v103->f0x8_64 = 0;
            v103->f0x10_64 = 0;
            v103->f0x18_64 = 0;
            v103->f0x20_64 = 0;
            v103->f0x0_64 = *(uint64_u *)v96;
            *(ptr_u *)v96 = v103;
            a1->f0xb0_32 = a1->f0xb0_32 - 1;
            v100 = v102;
        }
        if (v9 == NULL) break;
        v105 = (struct s_1402cab00_36 *)local_110;
        v10->f0x0_64 = (uint64_t)v105;
        v105->f0x8_64 = (uint64_t)v10;
        v9->f0x0_64 = (uint64_t)v101;
        v101->f0x8_64 = (uint64_t)v9;
        break;
    continue_1402cb333:
        *(uint8_t *)shadow_2 = 0;
    }
    return xmm0;
}
