/* sub_1407e0f80 @ 0x1407e0f80
 * 2484 bytes, 70 blocks, 522 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e1050 sub_1407d7c30
 *   0x1407e1162 sub_140785470
 *   0x1407e119f sub_1407d48c0
 *   0x1407e136c sub_1407d9290
 *   0x1407e1488 sub_140785470
 *   0x1407e14d5 sub_1407b8ab0
 *   0x1407e16d4 sub_140386530
 *   0x1407e16f8 sub_140386530
 *   0x1407e17ae sub_140324820
 *   0x1407e1856 sub_1407dca30
 *   0x1407e187d sub_1402d7bd0
 *   0x1407e189f sub_140324c10
 *   0x1407e18bf sub_140324820
 * structure: 35 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1422dc008 g_1422dc008 read|arg 4
 *   0x1422dc00c g_1422dc00c read 4
 *   0x1422dc010 g_1422dc010 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1407e0f80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407ddf90_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407e0f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407e0f80_33 * */
    uint8_t _pad_0x3a0[196];
    uint8_t f0x464_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0f80_0) == 1125, "");

struct s_1407e0f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0f80_32) == 1108, "");

struct s_1407e0f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[592];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0f80_33) == 860, "");

struct s_1407e0f80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407e0f80_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0f80_34) == 28, "");

struct s_1407e0f80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0f80_35) == 860, "");

struct s_1407e0f80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1124];
    uint8_t f0x464_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0f80_36) == 1125, "");

struct s_1407e0f80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0f80_37) == 928, "");

struct s_1407e0f80_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407e0f80_39 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0f80_38) == 28, "");

struct s_1407e0f80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0f80_39) == 860, "");

struct s_1407e0f80_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0f80_40) == 16, "");

// 0x1407e0f80 sub_1407e0f80 (2484 bytes)
// likely: that there is no result (heuristic)
void sub_1407e0f80(struct s_1407e0f80_0 *a1, uint64_t a2)
{
    struct s_1407e0f80_33 *v1, *v17;
    int32_t v2, v14, v19, v36, v43, v48, v49, v58, v59, v60, v69, v70, v71, v76, v77, v80, v81, v82, v86;
    void *v3, *v4, *v5, *v44;
    uint64_t v6, v12, v18, v21, v28, v45, v52, v62, v83, v84, v85;
    float v7, v8, v9, v10, v11, v13, v22, v23, v24, v25, v26, v27, v33, v34, v35, v37, v38, v39, v40,
        v41, v42, v47, v53, v54, v55, v56, v57, v63, v64, v65, v66, v67, v72, v73, v74, v75;
    struct s_1407e0f80_34 *v15;
    struct s_1407e0f80_36 *v16;
    struct s_1407e0f80_35 *v20;
    uint128_t v29, v30, v31, v68;
    uint32_t v32, v78;
    struct s_1407e0f80_37 *v46;
    struct s_1407e0f80_38 *v50;
    struct s_1407e0f80_39 *v51, *v61;
    struct s_1407e0f80_40 *v79;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint8_t local_1a0[8];
    uint32_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint8_t local_168[8];
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint8_t local_100[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    if (*(int32_u *)(*(uint64_u *)&g_1424fb810 + 1104) > -1) {
        return;
    }
    local_1b8 = 0;
    v1 = (struct s_1407e0f80_33 *)a1->f0x398_64;
    if ((int32_t)v1->f0x68_32 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x60_64;
        v4 = v3 + (int64_t)v2 * 56;
        v5 = v4 + 24;
        if (*(int32_u *)v5 < 1) goto continue_b68;
        if ((uint32_t)sub_1407d7c30(v4, (uint16_t)v2) == 0) goto continue_b68;
        v6 = (uint64_t)(uint16_t)v2 * 56 + (uint64_t)v3;
        if (v1->f0x2bc_32 != 0) {
            v7 = *(float_u *)(v6 + 8);
            v8 = *(float_u *)(v6 + 4);
            v9 = *(float_u *)v6;
            v10 = v9 * v1->f0x324_f32 + v8 * v1->f0x334_f32 + v7 * v1->f0x344_f32 + v1->f0x354_f32;
            v11 = v9 * v1->f0x328_f32 + v8 * v1->f0x338_f32 + v7 * v1->f0x348_f32 + v1->f0x358_f32;
            *(float_u *)local_1c8 = v8 * v1->f0x330_f32 + v9 * v1->f0x320_f32 + v7 * v1->f0x340_f32 + v1->f0x350_f32;
            *(float_u *)&local_1c8[4] = v10;
            local_1c0 = as_u32(v11);
        } else {
            *(uint64_u *)local_1c8 = *(uint64_u *)v6;
            local_1c0 = *(uint32_u *)(v6 + 8);
        }
        local_178 = 0;
        *(uint64_u *)local_170 = 0;
        sub_140785470(local_1c8, &g_1422dc008, &local_178, 1, 0, 0, 0);
        local_190 = 0;
        if (*(int32_u *)local_170 >= 1) {
            local_138 = 0;
            v12 = 0;
            v13 = -1.0f;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v12 + local_178);
                local_148 = (uint64_t)v15;
                v16 = (struct s_1407e0f80_36 *)sub_1407d48c0(v15->f0x0_64);
                v17 = (struct s_1407e0f80_33 *)a1->f0x398_64;
                if (v15->f0x0_64 == (uint64_t)v17 || ((v16 == NULL || v16->f0x464_8 != 1) && a1->f0x464_8 != 1)) goto continue_b58;
                shadow_3 = 0;
                if ((int32_t)v15->f0x18_32 < 1) goto continue_b58;
                local_140 = 0;
                v18 = 0;
                v19 = 0;
                do {
                    v20 = (struct s_1407e0f80_35 *)v15->f0x0_64;
                    v21 = (uint64_t)*(uint16_u *)(v18 + v15->f0x10_64) * 56 + v20->f0x60_64;
                    if (v20->f0x2bc_32 != 0) {
                        v22 = *(float_u *)(v21 + 8);
                        v23 = *(float_u *)(v21 + 4);
                        v24 = *(float_u *)v21;
                        v25 = v23 * v20->f0x330_f32 + v24 * v20->f0x320_f32 + v22 * v20->f0x340_f32 + v20->f0x350_f32;
                        v26 = v24 * v20->f0x324_f32 + v23 * v20->f0x334_f32 + v22 * v20->f0x344_f32 + v20->f0x354_f32;
                        v27 = v24 * v20->f0x328_f32 + v23 * v20->f0x338_f32 + v22 * v20->f0x348_f32 + v20->f0x358_f32;
                        local_160 = as_u32(v27);
                        shadow_2 = as_u32(v27);
                        v28 = ((uint64_t)as_u32(v26) << 32) | as_u32(v25);
                        *(uint64_u *)local_168 = v28;
                        v29 = (uint128_t)as_u32(v27);
                        v30 = (uint128_t)as_u32(v26);
                        v31 = (uint128_t)as_u32(v25);
                    } else {
                        v28 = *(uint64_u *)v21;
                        v32 = *(uint32_u *)(v21 + 8);
                        shadow_2 = v32;
                        local_160 = v32;
                        *(uint64_u *)local_168 = v28;
                        v29 = v32;
                        v30 = ((uint128_t)(uint32_t)(v28 >> 32) << 96) | (((uint128_t)(uint32_t)(v28 >> 32) << 64) | (((uint64_t)(uint32_t)(v28 >> 32) << 32) | (uint32_t)(v28 >> 32)));
                        v31 = *(uint32_u *)local_168;
                    }
                    v33 = as_f32((uint32_t)v29) - as_f32(local_1c0);
                    v34 = as_f32((uint32_t)v30) - *(float_u *)&local_1c8[4];
                    v35 = as_f32((uint32_t)v31) - *(float_u *)local_1c8;
                    if (!(*(float_u *)&g_1422dc008 >= as_f32((uint32_t)(insert128(v31, as_u32(v35), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b56;
                    if (!(*(float_u *)&g_1422dc00c >= as_f32((uint32_t)(insert128(v30, as_u32(v34), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b56;
                    if (!(*(float_u *)&g_1422dc010 >= as_f32((uint32_t)(insert128(v29, as_u32(v33), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b56;
                    v36 = (uint32_t)sub_1407d9290(local_168, local_1c8);
                    if (v36 != 0) goto continue_b56;
                    if (*(int32_u *)v5 > v36) {
                        v37 = as_f32(local_1c0) - as_f32((uint32_t)v29);
                        v38 = *(float_u *)&local_1c8[4] - as_f32((uint32_t)v30);
                        v39 = *(float_u *)local_1c8 - as_f32((uint32_t)v31);
                        v40 = v39 * v39 + v38 * v38 + v37 * v37;
                        if (f32_unordered(v40, 1.0f) || f32_lessgreater(v40, 1.0f)) {
                            if (!(1e-8f > v40)) {
                                v41 = 1.0f / f32_sqrt(v40);
                                v42 = v41 * v39;
                                v38 = v41 * v38;
                                v37 = v41 * v37;
                            } else {
                                v42 = 0.0f;
                                v38 = 0.0f;
                                v37 = 0.0f;
                            }
                        } else {
                            v42 = v39;
                        }
                        local_158 = as_u32(v42 * 5.0f + as_f32((uint32_t)v31));
                        local_154 = as_u32(v38 * 5.0f + as_f32((uint32_t)v30));
                        local_150 = as_u32(v37 * 5.0f + as_f32((uint32_t)v29));
                        local_188 = 0;
                        *(uint64_u *)local_180 = 0;
                        local_130 = 0x3f800000;
                        local_12c = 0x3f800000;
                        local_128 = *(uint32_u *)&g_1422dc010;
                        sub_140785470(&local_158, &local_130, &local_188, 1, 0, 0, 0);
                        v43 = *(uint32_u *)local_180;
                        v44 = (void *)local_188;
                        if (v43 >= 1) {
                            v45 = 0;
                            v46 = (struct s_1407e0f80_37 *)shadow_0;
                            v47 = -1.0f;
                            v48 = 0;
                            v49 = v43;
                            do {
                                v50 = *(ptr_u *)(v44 + v45);
                                v51 = (struct s_1407e0f80_39 *)v50->f0x0_64;
                                if ((uint64_t)v51 == v46->f0x398_64) goto continue_b47;
                                if ((uint32_t)sub_1407b8ab0(v50, &local_158, 1, 1.0f) != 0) {
                                    v52 = (uint64_t)*(uint16_u *)v50->f0x10_64 * 56 + v51->f0x60_64;
                                    if (v51->f0x2bc_32 != 0) {
                                        v53 = *(float_u *)(v52 + 8);
                                        v54 = *(float_u *)(v52 + 4);
                                        v55 = *(float_u *)v52;
                                        v56 = v55 * v51->f0x324_f32 + v54 * v51->f0x334_f32 + v53 * v51->f0x344_f32 + v51->f0x354_f32;
                                        v57 = v55 * v51->f0x328_f32 + v54 * v51->f0x338_f32 + v53 * v51->f0x348_f32 + v51->f0x358_f32;
                                        *(float_u *)local_1a0 = v54 * v51->f0x330_f32 + v55 * v51->f0x320_f32 + v53 * v51->f0x340_f32 + v51->f0x350_f32;
                                        *(float_u *)&local_1a0[4] = v56;
                                        local_198 = as_u32(v57);
                                    } else {
                                        *(uint64_u *)local_1a0 = *(uint64_u *)v52;
                                        local_198 = *(uint32_u *)(v52 + 8);
                                    }
                                    v58 = v50->f0x18_32;
                                    if (v58 >= 1) {
                                        v59 = 1;
                                        v60 = v58;
                                        do {
                                            v61 = (struct s_1407e0f80_39 *)v50->f0x0_64;
                                            v62 = (uint64_t)*(uint16_u *)(v50->f0x10_64 + ((int64_t)(v59 % v60) << 1)) * 56 + v61->f0x60_64;
                                            if (v61->f0x2bc_32 != 0) {
                                                v63 = *(float_u *)(v62 + 8);
                                                v64 = *(float_u *)(v62 + 4);
                                                v65 = *(float_u *)v62;
                                                v66 = v65 * v61->f0x324_f32 + v64 * v61->f0x334_f32 + v63 * v61->f0x344_f32 + v61->f0x354_f32;
                                                v67 = v65 * v61->f0x328_f32 + v64 * v61->f0x338_f32 + v63 * v61->f0x348_f32 + v61->f0x358_f32;
                                                *(float_u *)local_1b0 = v64 * v61->f0x330_f32 + v65 * v61->f0x320_f32 + v63 * v61->f0x340_f32 + v61->f0x350_f32;
                                                *(float_u *)&local_1b0[4] = v66;
                                                local_1a8 = as_u32(v67);
                                            } else {
                                                *(uint64_u *)local_1b0 = *(uint64_u *)v62;
                                                local_1a8 = *(uint32_u *)(v62 + 8);
                                            }
                                            v68 = sub_140386530(local_1c8, local_1a0, local_1b0, local_100);
                                            if (0.0f > v47 || v47 > as_f32((uint32_t)v68)) {
                                                sub_140386530(v4, local_1a0, local_1b0, &local_120);
                                                v47 = as_f32((uint32_t)v68);
                                            }
                                            *(uint32_u *)local_1a0 = *(uint32_u *)local_1b0;
                                            *(uint32_u *)&local_1a0[4] = *(uint32_u *)&local_1b0[4];
                                            local_198 = local_1a8;
                                            v69 = v59 + 1;
                                            v70 = v50->f0x18_32;
                                            v59 = v69;
                                            v60 = v70;
                                        } while (v59 <= v60);
                                        v49 = *(uint32_u *)local_180;
                                        v44 = (void *)local_188;
                                    }
                                }
                                v46 = (struct s_1407e0f80_37 *)shadow_0;
                            continue_b47:
                                v71 = v48 + 1;
                                v45 = v45 + 8;
                                v48 = v71;
                            } while (v48 < v49);
                            v15 = (struct s_1407e0f80_34 *)local_148;
                            v19 = shadow_3;
                            if (v47 >= 0.0f) {
                                v72 = as_f32(local_120);
                                v73 = as_f32(local_11c);
                                v74 = as_f32(local_118);
                                v35 = v72 - *(float_u *)local_1c8;
                                v34 = v73 - *(float_u *)&local_1c8[4];
                                v33 = v74 - as_f32(local_1c0);
                                shadow_2 = as_u32(v74);
                                v28 = ((uint64_t)as_u32(v73) << 32) | as_u32(v72);
                            }
                        }
                        *(uint64_u *)local_180 = 0;
                        if (v44 != NULL) {
                            sub_140324820(v44) /* likely */;
                            local_188 = 0;
                        }
                        v18 = local_140;
                    }
                    v75 = v34 * v34 + v35 * v35 + v33 * v33;
                    if (0.0f > v13 || v13 > v75) {
                        local_110 = v28;
                        local_108 = shadow_2;
                        v13 = v75;
                    }
                continue_b56:
                    v76 = v19 + 1;
                    shadow_3 = v76;
                    v18 = v18 + 2;
                    local_140 = v18;
                    v19 = v76;
                } while (v19 < (int32_t)v15->f0x18_32);
                a1 = (struct s_1407e0f80_0 *)shadow_0;
                v14 = local_190;
                v17 = (struct s_1407e0f80_33 *)a1->f0x398_64;
            continue_b58:
                v77 = v14 + 1;
                local_190 = v77;
                v12 = local_138 + 8;
                local_138 = v12;
                v14 = v77;
            } while (v14 < *(int32_u *)local_170);
            v78 = local_1b8;
            if (v13 >= 0.0f) {
                sub_1407dca30(v17, (uint16_t)v78, &local_110, 1);
                v2 = v78;
                goto L_b66;
            }
            v2 = v78;
        }
        v79 = (struct s_1407e0f80_40 *)shadow_1;
        v80 = v79->f0x8_32;
        v81 = v80 + 1;
        v79->f0x8_32 = v81;
        v82 = v79->f0xc_32;
        if (v81 > v82) {
            v83 = sub_1402d7bd0((uint32_t)v81, (uint32_t)v82, 4);
            v79->f0xc_32 = v83;
            v84 = v79->f0x0_64;
            if (v84 != 0 || (int32_t)v83 >= 1) {
                v79->f0x0_64 = sub_140324c10(v84, (uint32_t)(v83 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(v79->f0x0_64 + ((int64_t)v80 << 2)) = v2;
    L_b66:
        *(uint64_u *)local_170 = 0;
        v85 = local_178;
        if (v85 != 0) {
            sub_140324820(v85) /* likely */;
            local_178 = 0;
        }
    continue_b68:
        v86 = v2 + 1;
        local_1b8 = v86;
        v1 = (struct s_1407e0f80_33 *)a1->f0x398_64;
        v2 = v86;
    } while (v2 < (int32_t)v1->f0x68_32);
    return;
}
