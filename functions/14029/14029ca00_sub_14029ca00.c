/* sub_14029ca00 @ 0x14029ca00
 * 2232 bytes, 60 blocks, 520 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029ca59 sub_14029c380
 *   0x14029cbbc sub_1402a5af0
 *   0x14029cbf5 sub_1402abc80
 *   0x14029cc10 sub_1402abc80
 *   0x14029cc2c sub_1402abc80
 *   0x14029cc47 sub_1402abc80
 *   0x14029cc7a sub_1402a6ae0
 *   0x14029cd59 sub_1402a8f70
 *   0x14029cdca sub_1402a5b90
 *   0x14029cffd sqrtf (import)
 *   0x14029d09f sqrtf (import)
 *   0x14029d15d sqrtf (import)
 *   0x14029d214 sqrtf (import)
 * structure: 29 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14029ca00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14029ca00_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14029ca00_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_2) == 12, "");

struct s_14029ca00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* struct s_14029ca00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_1) == 464, "");

struct s_14029ca00_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[14348];
    uint32_t f0x3860_32;
    uint8_t _pad_0x3864[4];
    uint64_t f0x3868_64; /* struct s_14029ca00_33 * */
    uint32_t f0x3870_32;
    uint8_t _pad_0x3874[4];
    uint64_t f0x3878_64; /* struct s_14029ca00_33 * */
    uint32_t f0x3880_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_0) == 14468, "");

struct s_14029ca00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14029ca00_35 * */
    uint64_t f0x8_64; /* struct s_14029ca00_35 * */
    uint64_t f0x10_64; /* struct s_14029ca00_36 * */
    uint64_t f0x18_64; /* struct s_14029ca00_34 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_32) == 52, "");

struct s_14029ca00_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64; /* struct s_14029ca00_33 * */
    uint64_t f0x50_64; /* struct s_14029ca00_33 * */
    uint8_t _pad_0x58[3];
    uint8_t f0x5b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_33) == 92, "");

struct s_14029ca00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_34) == 28, "");

struct s_14029ca00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_35) == 28, "");

struct s_14029ca00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_36) == 28, "");

struct s_14029ca00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14029ca00_38 * */
    uint64_t f0x38_64; /* struct s_14029ca00_39 * */
    uint64_t f0x40_64; /* struct s_14029ca00_40 * */
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_37) == 91, "");

struct s_14029ca00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14029ca00_37 * */
    uint64_t f0x38_64; /* struct s_14029ca00_40 * */
    uint64_t f0x40_64; /* struct s_14029ca00_39 * */
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_38) == 91, "");

struct s_14029ca00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14029ca00_37 * */
    uint64_t f0x38_64; /* struct s_14029ca00_38 * */
    uint64_t f0x40_64; /* struct s_14029ca00_40 * */
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint16_t f0x59_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_39) == 91, "");

struct s_14029ca00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14029ca00_37 * */
    uint64_t f0x38_64; /* struct s_14029ca00_39 * */
    uint64_t f0x40_64; /* struct s_14029ca00_38 * */
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_40) == 91, "");

struct s_1402a8f70_0; /* likely: accessed elsewhere (types.h) */

struct s_1402a5b90_3; /* likely: accessed elsewhere (types.h) */

struct s_14029ca00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14029ca00_42 * */
    uint8_t _pad_0x48[18];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_41) == 91, "");

struct s_14029ca00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14029ca00_41 * */
    uint8_t _pad_0x40[25];
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029ca00_42) == 90, "");

// 0x14029ca00 sub_14029ca00 (2232 bytes)
// likely: the result (heuristic)
float sub_14029ca00(struct s_14029ca00_0 *a1, struct s_14029ca00_1 *a2, struct s_14029ca00_2 *a3)
{
    struct s_14029ca00_32 *v1;
    struct s_14029ca00_33 *v2, *v3, *v4, *v5, *v26, *v41, *v42, *v43, *v44, *v50;
    struct s_14029ca00_34 *v6;
    struct s_14029ca00_35 *v7, *v9;
    struct s_14029ca00_36 *v8;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v45, v46, v47, v48, v51, v52, v53, v58, v60, v62,
        v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v80, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105,
        v110, v111, v112, v113, v114, v115, v116, v118;
    uint32_t v19, v20, v30, v31, v32, v36, v38, v106, v107, v117;
    uint64_t v21, v54, v55, v56, v57, v59;
    struct s_14029ca00_37 *v22;
    struct s_14029ca00_38 *v23;
    struct s_14029ca00_39 *v24;
    struct s_14029ca00_40 *v25;
    uint128_t v27, v28, v29, v103, v108, v109;
    void *v33, *v34, *v35, *v61, *v63, *v65, *v77, *v79, *v81;
    uint8_t v37;
    struct s_14029ca00_41 *v39;
    struct s_14029ca00_42 *v40;
    bool v49;
    uint32_t local_158;
    uint8_t local_148[16];
    uint32_t local_138;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_14029ca00_32 *)a2->f0x1c8_64;
    if (v1->f0x30_32 >= 2) {
        if ((uint8_t)sub_14029c380(a2) != 0) {
            v2 = (struct s_14029ca00_33 *)a1->f0x3868_64;
            while (v2 != NULL) {
                v3 = (struct s_14029ca00_33 *)v2->f0x50_64;
                if (v3 != NULL) {
                    v3->f0x48_64 = v2->f0x48_64;
                }
                v4 = (struct s_14029ca00_33 *)v2->f0x48_64;
                if (v4 != NULL) {
                    v4->f0x50_64 = v2->f0x50_64;
                }
                if ((uint64_t)v2 == a1->f0x3868_64) {
                    a1->f0x3868_64 = v2->f0x50_64;
                }
                a1->f0x3870_32 = a1->f0x3870_32 - 1;
                v2->f0x48_64 = 0;
                v2->f0x50_64 = a1->f0x3878_64;
                v5 = (struct s_14029ca00_33 *)a1->f0x3878_64;
                if (v5 != NULL) {
                    v5->f0x48_64 = (uint64_t)v2;
                }
                a1->f0x3880_32 = a1->f0x3880_32 + 1;
                a1->f0x3878_64 = (uint64_t)v2;
                v2 = (struct s_14029ca00_33 *)a1->f0x3868_64;
            }
            a1->f0x0_32 = 0;
            a1->f0x3860_32 = 0;
            v6 = (struct s_14029ca00_34 *)v1->f0x18_64;
            v7 = (struct s_14029ca00_35 *)v1->f0x8_64;
            v8 = (struct s_14029ca00_36 *)v1->f0x10_64;
            v9 = (struct s_14029ca00_35 *)v1->f0x0_64;
            v10 = v6->f0x10_f32;
            v11 = v6->f0x18_f32;
            v12 = v6->f0x14_f32;
            v13 = v8->f0x14_f32 - v12;
            v14 = v8->f0x10_f32 - v10;
            local_11c = 0;
            local_10c = 0;
            *(uint32_u *)&local_148[12] = 0;
            local_124 = as_u32(v13);
            v15 = v7->f0x14_f32;
            local_128 = as_u32(v14);
            v16 = v8->f0x18_f32 - v11;
            local_114 = as_u32(v15 - v12);
            v17 = v9->f0x14_f32;
            local_120 = as_u32(v16);
            v18 = v7->f0x10_f32 - v10;
            *(float_u *)&local_148[4] = v17 - v12;
            local_118 = as_u32(v18);
            local_110 = as_u32(v7->f0x18_f32 - v11);
            *(float_u *)local_148 = v9->f0x10_f32 - v10;
            *(float_u *)&local_148[8] = v9->f0x18_f32 - v11;
            if (0.0f > as_f32((uint32_t)sub_1402a5af0(local_148, &local_118, &local_128))) {
                v19 = v1->f0x20_32;
                v20 = v1->f0x24_32;
                v1->f0x8_64 = (uint64_t)v9;
                v1->f0x24_32 = v19;
                v1->f0x0_64 = (uint64_t)v7;
                v1->f0x20_32 = v20;
                v21 = (uint64_t)v9;
                v9 = v7;
                v7 = (struct s_14029ca00_35 *)v21;
            }
            v22 = (struct s_14029ca00_37 *)sub_1402abc80(a1, v9, v7, v8, 1);
            v23 = (struct s_14029ca00_38 *)sub_1402abc80(a1, v1->f0x8_64, v1->f0x0_64, v1->f0x18_64, 1);
            v24 = (struct s_14029ca00_39 *)sub_1402abc80(a1, v1->f0x10_64, v1->f0x8_64, v1->f0x18_64, 1);
            v25 = (struct s_14029ca00_40 *)sub_1402abc80(a1, v1->f0x0_64, v1->f0x10_64, v1->f0x18_64, 1);
            if (a1->f0x3870_32 != 4) {
                a3 = (struct s_14029ca00_2 *)shadow_2;
            } else {
                v26 = (struct s_14029ca00_33 *)sub_1402a6ae0(a1);
                shadow_3 = 0;
                v27 = *(uint128_u *)v26;
                v28 = *(uint128_u *)&v26->f0x10_32;
                v29 = *(uint128_u *)((void *)v26 + 32);
                v22->f0x58_8 = 0;
                v22->f0x30_64 = (uint64_t)v23;
                v23->f0x58_8 = 0;
                v23->f0x30_64 = (uint64_t)v22;
                v22->f0x59_8 = 0;
                v22->f0x38_64 = (uint64_t)v24;
                v24->f0x58_8 = 1;
                v24->f0x30_64 = (uint64_t)v22;
                v22->f0x5a_8 = 0;
                v22->f0x40_64 = (uint64_t)v25;
                v25->f0x58_8 = 2;
                v25->f0x30_64 = (uint64_t)v22;
                v23->f0x59_8 = 2;
                v23->f0x38_64 = (uint64_t)v25;
                v25->f0x5a_8 = 1;
                v25->f0x40_64 = (uint64_t)v23;
                v23->f0x5a_8 = 1;
                v23->f0x40_64 = (uint64_t)v24;
                v24->f0x59_16 = 258;
                v24->f0x38_64 = (uint64_t)v23;
                v24->f0x40_64 = (uint64_t)v25;
                v25->f0x59_8 = 2;
                v25->f0x38_64 = (uint64_t)v24;
                a1->f0x0_32 = 0;
                v30 = 0;
                for (;;) {
                    v31 = a1->f0x3860_32;
                    if (v31 > 63) {
                        a1->f0x0_32 = 6;
                    } else {
                        v32 = v30 + 1;
                        local_138 = 0;
                        local_158 = v32;
                        v33 = (void *)a1 + (((uint64_t)v31 + 3) << 5);
                        a1->f0x3860_32 = v31 + 1;
                        *(uint128_u *)local_148 = 0;
                        v26->f0x5b_8 = v32;
                        sub_1402a8f70(shadow_1, v26, v33);
                        if (!(*(float_u *)(v33 + 20) * v26->f0x4_f32 + *(float_u *)(v33 + 16) * v26->f0x0_f32 + *(float_u *)(v33 + 24) * v26->f0x8_f32 - v26->f0x10_f32 > 0.0001f)) {
                            a1->f0x0_32 = 7;
                        } else {
                            v22 = (struct s_14029ca00_37 *)(((uint64_t)v22 & 0xffffffffffffff00) | 1);
                            v34 = (void *)v26 + 88;
                            v35 = (void *)v26 + 48;
                            v36 = 0;
                            do {
                                if ((uint8_t)(uint64_t)v22 == 0) {
                                    a1->f0x0_32 = 4;
                                    goto L_b41;
                                }
                                v37 = (uint8_t)(uint64_t)v22 & (uint8_t)sub_1402a5b90(a1, local_158, v33, *(uint64_u *)v35, *(uint8_t *)v34, local_148);
                                v22 = (struct s_14029ca00_37 *)(((uint64_t)v22 & 0xffffffffffffff00) | v37);
                                v38 = v36 + 1;
                                v34 = v34 + 1;
                                v35 = v35 + 8;
                                v36 = v38;
                            } while (v36 < 3);
                            if (v37 == 0) {
                                a1->f0x0_32 = 4;
                            } else {
                                if (local_138 >= 3) {
                                    v39 = *(ptr_u *)&local_148[8];
                                    v40 = *(ptr_u *)local_148;
                                    v40->f0x59_8 = 2;
                                    v40->f0x38_64 = (uint64_t)v39;
                                    v39->f0x5a_8 = 1;
                                    v39->f0x40_64 = (uint64_t)v40;
                                    v41 = (struct s_14029ca00_33 *)v26->f0x50_64;
                                    if (v41 != NULL) {
                                        v41->f0x48_64 = v26->f0x48_64;
                                    }
                                    v42 = (struct s_14029ca00_33 *)v26->f0x48_64;
                                    if (v42 != NULL) {
                                        v42->f0x50_64 = v26->f0x50_64;
                                    }
                                    if ((uint64_t)v26 == a1->f0x3868_64) {
                                        a1->f0x3868_64 = v26->f0x50_64;
                                    }
                                    a1->f0x3870_32 = a1->f0x3870_32 - 1;
                                    v26->f0x48_64 = 0;
                                    v26->f0x50_64 = a1->f0x3878_64;
                                    v43 = (struct s_14029ca00_33 *)a1->f0x3878_64;
                                    if (v43 != NULL) {
                                        v43->f0x48_64 = (uint64_t)v26;
                                    }
                                    a1->f0x3880_32 = a1->f0x3880_32 + 1;
                                    a1->f0x3878_64 = (uint64_t)v26;
                                    v26 = (struct s_14029ca00_33 *)a1->f0x3868_64;
                                    v44 = (struct s_14029ca00_33 *)v26->f0x50_64;
                                    v45 = v26->f0x10_f32;
                                    if (v44 == NULL) goto continue_b36;
                                    v46 = v45 * v45;
                                    for (;;) {
                                        v47 = v44->f0x10_f32;
                                        v48 = v47 * v47;
                                        v49 = !(v46 > v48);
                                        if (!v49) {
                                            v46 = v48;
                                        }
                                        v50 = (struct s_14029ca00_33 *)v44->f0x50_64;
                                        v26 = v49 ? v26 : v44;
                                        if (v50 == NULL) goto continue_b36;
                                        v44 = v50;
                                    }
                                }
                                a1->f0x0_32 = 4;
                            }
                        }
                    }
                L_b41:
                    *(uint128_u *)&a1->f0x40_32 = v27;
                    a1->f0x38_32 = 3;
                    a1->f0x50_32 = v28;
                    v51 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 5, 5)) * as_f32((uint32_t)v28);
                    a1->f0x10_64 = v29;
                    v52 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 2, 2, 6, 6)) * as_f32((uint32_t)v28);
                    v53 = as_f32((uint32_t)v27) * as_f32((uint32_t)v28);
                    v54 = v_shuffle8x16(v28, v28, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    a1->f0x8_64 = v54;
                    v55 = v_shuffle8x16(v29, v29, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    a1->f0x18_64 = v55;
                    v56 = (uint64_t)v29 + 20;
                    v57 = (uint64_t)v29 + 24;
                    v58 = *(float_u *)v56 - v51;
                    v59 = (uint64_t)v29 + 16;
                    v60 = *(float_u *)v57 - v52;
                    v61 = (void *)(v55 + 20);
                    v62 = *(float_u *)v59 - v53;
                    v63 = (void *)(v55 + 24);
                    v64 = *(float_u *)v61 - v51;
                    v65 = (void *)(v55 + 16);
                    v66 = *(float_u *)v63 - v52;
                    v67 = *(float_u *)v65 - v53;
                    v68 = v58 * v67;
                    v69 = v58 * v66 - v60 * v64;
                    v70 = v60 * v67 - v62 * v66;
                    v71 = v69 * v69;
                    v72 = v62 * v64 - v68;
                    v73 = v70 * v70 + v71 + v72 * v72;
                    if (0.0f > v73) {
                        v74 = as_f32((uint32_t)sqrtf(v73, v66, v68, v71) /* likely */);
                    } else {
                        v74 = f32_sqrt(v73);
                    }
                    a1->f0x28_f32 = v74;
                    v75 = *(float_u *)v61 - v51;
                    v76 = *(float_u *)v63 - v52;
                    v77 = (void *)(v54 + 20);
                    v78 = *(float_u *)v65 - v53;
                    v79 = (void *)(v54 + 24);
                    v80 = *(float_u *)v77 - v51;
                    v81 = (void *)(v54 + 16);
                    v82 = *(float_u *)v79 - v52;
                    v83 = *(float_u *)v81 - v53;
                    v84 = v75 * v83;
                    v85 = v75 * v82 - v76 * v80;
                    v86 = v76 * v83 - v78 * v82;
                    v87 = v85 * v85;
                    v88 = v78 * v80 - v84;
                    v89 = v86 * v86 + v87 + v88 * v88;
                    if (0.0f > v89) {
                        v90 = as_f32((uint32_t)sqrtf(v89, v82, v84, v87) /* likely */);
                    } else {
                        v90 = f32_sqrt(v89);
                    }
                    a1->f0x2c_f32 = v90;
                    v91 = *(float_u *)v77 - v51;
                    v92 = *(float_u *)v79 - v52;
                    v93 = *(float_u *)v81 - v53;
                    v94 = *(float_u *)v56 - v51;
                    v95 = *(float_u *)v57 - v52;
                    v96 = *(float_u *)v59 - v53;
                    v97 = v91 * v96;
                    v98 = v91 * v95 - v92 * v94;
                    v99 = v92 * v96 - v93 * v95;
                    v100 = v98 * v98;
                    v101 = v93 * v94 - v97;
                    v102 = v99 * v99 + v100 + v101 * v101;
                    if (0.0f > v102) {
                        v103 = sqrtf(v102, v95, v97, v100) /* likely */;
                    } else {
                        v103 = (uint128_t)as_u32(f32_sqrt(v102));
                    }
                    v104 = v90 + v74 + as_f32((uint32_t)v103);
                    v105 = as_f32((uint32_t)v103) / v104;
                    a1->f0x28_f32 = v74 / v104;
                    a1->f0x2c_f32 = v90 / v104;
                    a1->f0x30_f32 = v105;
                    return v105;
                continue_b36:
                    v27 = *(uint128_u *)v26;
                    v106 = shadow_3 + 1;
                    v28 = *(uint128_u *)&v26->f0x10_32;
                    v29 = *(uint128_u *)((void *)v26 + 32);
                    v30 = local_158;
                    shadow_3 = v106;
                    if (v106 >= 255) goto L_b41;
                }
            }
        }
    }
    a1->f0x0_32 = 8;
    v107 = a3->f0x4_32;
    v108 = a3->f0x8_32;
    a1->f0x40_32 = a3->f0x0_32 ^ 0x80000000;
    v109 = v108 ^ 0x80000000;
    v110 = as_f32(v107 ^ 0x80000000);
    a1->f0x44_f32 = v110;
    a1->f0x48_32 = v109;
    a1->f0x4c_32 = 0;
    v111 = a1->f0x40_f32;
    v112 = as_f32((uint32_t)v109) * as_f32((uint32_t)v109);
    v113 = v111 * v111 + v110 * v110 + v112;
    if (0.0f > v113) {
        v114 = as_f32((uint32_t)sqrtf(v113, insert128(v109, as_u32(v112), 0, 32)) /* likely */);
    } else {
        v114 = f32_sqrt(v113);
    }
    if (!(v114 > 0.0f)) {
        v115 = 1.0f;
        v116 = 0.0f;
        v117 = 0;
    } else {
        v118 = 1.0f / v114;
        v115 = v118 * v111;
        v116 = v110 * v118;
        v117 = as_u32(v118 * as_f32((uint32_t)v109));
    }
    a1->f0x40_f32 = v115;
    a1->f0x44_f32 = v116;
    a1->f0x48_32 = v117;
    a1->f0x4c_32 = 0;
    a1->f0x50_32 = 0;
    a1->f0x38_32 = 1;
    a1->f0x8_64 = v1->f0x0_64;
    a1->f0x28_32 = 0x3f800000;
    return as_f32(v117);
}
