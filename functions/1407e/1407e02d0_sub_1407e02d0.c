/* sub_1407e02d0 @ 0x1407e02d0
 * 3236 bytes, 137 blocks, 735 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e04ba sub_140785470
 *   0x1407e04dd sub_140324820
 *   0x1407e05d2 sub_1402d7bd0
 *   0x1407e05fb sub_140324c10
 *   0x1407e066b sub_1402d7bd0
 *   0x1407e0694 sub_140324c10
 *   0x1407e0735 sub_1405b79a0
 *   0x1407e0741 sub_1405bb570
 *   0x1407e0a91 sub_140386530
 *   0x1407e0d26 sub_1407a7630
 *   0x1407e0d6b sub_1402d7bd0
 *   0x1407e0d8f sub_140324c10
 *   0x1407e0e1f sub_1402d7bd0
 *   0x1407e0e3e sub_140324c10
 *   0x1407e0e68 memmove (import)
 *   0x1407e0e8d sub_1407dca30
 *   0x1407e0ea8 sub_140324820
 *   0x1407e0ec9 sub_140324820
 * structure: 76 ifs, 0 switches, 15 loops, 12 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422dc018 g_1422dc018 arg
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_1407e02d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407ddf90_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407e02d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e02d0_1) == 12, "");

struct s_1407e02d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407e02d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e02d0_0) == 928, "");

struct s_1407e02d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e02d0_32) == 1108, "");

struct s_1407e02d0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407e02d0_33) == 860, "");

struct s_1407e02d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e02d0_34) == 28, "");

struct s_1407e02d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407e02d0_36 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e02d0_35) == 28, "");

struct s_1407e02d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407e02d0_37 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[160];
    uint64_t f0x108_64; /* struct s_1407e02d0_40 * */
    uint8_t _pad_0x110[428];
    uint32_t f0x2bc_32;
    uint64_t f0x2c0_64; /* struct s_1407e02d0_37 * */
    uint8_t _pad_0x2c8[88];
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
_Static_assert(sizeof(struct s_1407e02d0_36) == 860, "");

struct s_1407e02d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407e02d0_38 * */
    uint8_t _pad_0x58[1036];
    uint8_t f0x464_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e02d0_37) == 1125, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407e02d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407e02d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e02d0_38) == 136, "");

struct s_1407e02d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407dca30_0 * */
    uint8_t _pad_0x3a0[196];
    uint8_t f0x464_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e02d0_39) == 1125, "");

struct s_1407dca30_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e02d0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1407e02d0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e02d0_40) == 16, "");

struct s_1407e02d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407e02d0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e02d0_41) == 928, "");

struct s_1407e02d0_42 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407e02d0_42) == 860, "");

struct s_1407e02d0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407e02d0_44 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e02d0_43) == 32, "");

struct s_1407e02d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e02d0_44) == 104, "");

// 0x1407e02d0 sub_1407e02d0 (3236 bytes)
// likely: the result (heuristic)
uint64_t sub_1407e02d0(struct s_1407e02d0_0 *a1, struct s_1407e02d0_1 *a2)
{
    struct s_1407e02d0_32 *v1;
    uint64_t v2, v3, v4, v6, v8, v14, v15, v18, v24, v25, v28, v35, v41, v44, v53, v57, v61, v63, v67,
        v70, v75, v96, v98, v105, v112, v121, v123, v124, v126, v131, v135, v136, v137, v138, v139, v140;
    struct s_1407e02d0_33 *v5;
    void *v7, *v16, *v17, *v26, *v30, *v50, *v54, *v59, *v62, *v66, *v73, *v85, *v93, *v113, *v115, *v119,
        *v122, *v128, *v130;
    float v9, v10, v11, v12, v13, v46, v77, v78, v79, v80, v81, v82, v83, v87, v88, v89, v90, v91, v92,
        v99, v100, v101, v102, v103, v104;
    int32_t v19, v21, v31, v32, v33, v37, v38, v39, v42, v43, v45, v56, v58, v64, v71, v106, v107, v108,
        v114, v116, v117, v118, v120, v125, v133, v134, v141;
    uint32_t v20, v34, v40, v86, v132;
    struct s_1407e02d0_34 *v22;
    uint16_t v23, v29, v36, v52, v60, v94, v95, v97, v111, v129;
    int64_t v27, v55, v69, v76;
    struct s_1407e02d0_35 *v47;
    struct s_1407e02d0_36 *v48;
    struct s_1407e02d0_37 *v49;
    struct s_1407e02d0_39 *v51;
    struct s_1407e02d0_40 *v65, *v68, *v72, *v74;
    struct s_1407e02d0_42 *v84;
    struct s_1407e02d0_43 *v109;
    struct s_1407e02d0_44 *v110;
    bool v127;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint32_t local_170;
    uint8_t local_168[8];
    uint32_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint8_t local_148[8];
    uint32_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint32_t local_100;
    uint8_t local_f8[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint16_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v1->f0x450_32 > -1) {
        return (uint64_t)v1;
    }
    local_170 = 0;
    if ((int32_t)a2->f0x8_32 < 1) {
        return (uint64_t)v1;
    }
    local_178 = 0;
    local_128 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(v2 + a2->f0x0_64);
        *(uint64_u *)local_110 = v4;
        v5 = (struct s_1407e02d0_33 *)a1->f0x398_64;
        v6 = v4 * 56;
        v7 = (void *)v5->f0x60_64;
        if (v5->f0x2bc_32 != 0) {
            v8 = v6 + (uint64_t)v7;
            v9 = *(float_u *)(v8 + 8);
            v10 = *(float_u *)(v8 + 4);
            v11 = *(float_u *)v8;
            v12 = v11 * v5->f0x324_f32 + v10 * v5->f0x334_f32 + v9 * v5->f0x344_f32 + v5->f0x354_f32;
            v13 = v11 * v5->f0x328_f32 + v10 * v5->f0x338_f32 + v9 * v5->f0x348_f32 + v5->f0x358_f32;
            *(float_u *)local_148 = v10 * v5->f0x330_f32 + v11 * v5->f0x320_f32 + v9 * v5->f0x340_f32 + v5->f0x350_f32;
            *(float_u *)&local_148[4] = v12;
            local_140 = as_u32(v13);
        } else {
            v14 = v6 + (uint64_t)v7;
            *(uint64_u *)local_148 = *(uint64_u *)v14;
            local_140 = *(uint32_u *)(v14 + 8);
        }
        local_188 = 0;
        *(uint64_u *)local_180 = 0;
        v1 = (struct s_1407e02d0_32 *)sub_140785470(local_148, &g_1422dc018, &local_188, 1, 0, 0, 0);
        if (*(int32_u *)local_180 > 0) {
            shadow_2 = 0xffff;
            local_130 = 0;
            local_190 = 0xbf800000;
            local_1a0 = 0;
            *(uint64_u *)local_198 = 0;
            shadow_3 = 0;
            v15 = v6 + (uint64_t)v7;
            v16 = (void *)(v15 + 24);
            if (*(int32_u *)v16 < 1) {
                v17 = NULL;
            } else {
                local_1a8 = 0;
                v18 = 0;
                v19 = 0;
                v17 = NULL;
                v20 = 0;
                v21 = 0;
                do {
                    v22 = *(ptr_u *)(v18 + *(uint64_u *)(v15 + 16));
                    v23 = *(uint16_u *)(a2->f0x0_64 + (v3 << 2));
                    v24 = v22->f0x10_64;
                    v1 = (struct s_1407e02d0_32 *)(uint64_t)(int32_t)v22->f0x18_32;
                    v25 = v24 + ((uint64_t)v1 << 1);
                    if (v24 >= v25) goto continue_b37;
                    v26 = (void *)v24;
                    while (*(uint16_u *)v26 != v23) {
                        v26 = v26 + 2;
                        if ((uint64_t)v26 >= v25) goto continue_b37;
                    }
                    v27 = (uint64_t)v26 - v24;
                    v28 = v27 >> 1;
                    if ((uint32_t)((uint64_t)v27 >> 1) == -1) goto continue_b37;
                    v29 = *(uint16_u *)(v24 + ((int64_t)((int32_t)(v28 + 1) % (int32_t)v22->f0x18_32) << 1));
                    if (v19 >= 1) {
                        v30 = v17;
                        v31 = 0;
                        do {
                            if (*(uint32_u *)v30 == v29) goto L_b26;
                            v32 = v31 + 1;
                            v30 = v30 + 4;
                            v31 = v32;
                        } while (v31 < v19);
                    }
                    v33 = v19 + 1;
                    *(uint32_u *)local_198 = v33;
                    if (v33 <= (int32_t)v20) {
                        v34 = v33;
                    } else {
                        v35 = sub_1402d7bd0((uint32_t)v33, v20, 4);
                        *(uint32_u *)&local_198[4] = v35;
                        v17 = (void *)local_1a0;
                        if (v17 != NULL || (int32_t)v35 >= 1) {
                            v17 = (void *)sub_140324c10(v17, (uint32_t)(v35 << 2), 8) /* likely */;
                            local_1a0 = (uint64_t)v17;
                        }
                        v34 = *(uint32_u *)local_198;
                        v20 = v35;
                    }
                    *(uint32_u *)(v17 + ((int64_t)v19 << 2)) = v29;
                    v19 = v34;
                    v21 = shadow_3;
                L_b26:
                    v1 = (struct s_1407e02d0_32 *)v22->f0x10_64;
                    v36 = *(uint16_u *)((void *)v1 + ((int64_t)((int32_t)((uint32_t)(v28 - 1) + v22->f0x18_32) % (int32_t)v22->f0x18_32) << 1));
                    if (v19 >= 1) {
                        v1 = (struct s_1407e02d0_32 *)v17;
                        v37 = 0;
                        do {
                            if (*(uint32_u *)v1 == v36) goto L_b36;
                            v38 = v37 + 1;
                            v1 = (void *)v1 + 4;
                            v37 = v38;
                        } while (v37 < v19);
                    }
                    v39 = v19 + 1;
                    *(uint32_u *)local_198 = v39;
                    if (v39 <= (int32_t)v20) {
                        v40 = v39;
                    } else {
                        v41 = sub_1402d7bd0((uint32_t)v39, v20, 4);
                        *(uint32_u *)&local_198[4] = v41;
                        v17 = (void *)local_1a0;
                        if (v17 != NULL || (int32_t)v41 >= 1) {
                            v17 = (void *)sub_140324c10(v17, (uint32_t)(v41 << 2), 8) /* likely */;
                            local_1a0 = (uint64_t)v17;
                            v1 = (struct s_1407e02d0_32 *)v17;
                        } else {
                            v1 = (struct s_1407e02d0_32 *)v41;
                        }
                        v40 = *(uint32_u *)local_198;
                        v20 = v41;
                    }
                    *(uint32_u *)(v17 + ((int64_t)v19 << 2)) = v36;
                    v19 = v40;
                L_b36:
                    v3 = local_178;
                continue_b37:
                    v42 = v21 + 1;
                    shadow_3 = v42;
                    v18 = local_1a8 + 8;
                    local_1a8 = v18;
                    a2 = (struct s_1407e02d0_1 *)shadow_1;
                    v21 = v42;
                } while (v21 < *(int32_u *)v16);
            }
            shadow_3 = 0;
            if (*(int32_u *)local_180 >= 1) {
                local_1a8 = 0;
                v43 = *(uint32_u *)local_198;
                v44 = 0;
                v45 = 0;
                v46 = -1.0f;
                do {
                    v1 = (struct s_1407e02d0_32 *)local_188;
                    v47 = *(ptr_u *)((void *)v1 + v44);
                    v48 = (struct s_1407e02d0_36 *)v47->f0x0_64;
                    v49 = (struct s_1407e02d0_37 *)v48->f0x2c0_64;
                    if (v49 == NULL) {
                        v49 = (struct s_1407e02d0_37 *)v48->f0x40_64;
                        if (v49 != NULL) {
                            v50 = *(ptr_u *)&g_1424f7d70;
                            if (v50 == NULL) {
                                *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                                v1 = (struct s_1407e02d0_32 *)sub_1405bb570();
                                v50 = *(ptr_u *)&g_1424f7d70;
                                v44 = local_1a8;
                                if (v50 == NULL) goto L_b48;
                            }
                            v1 = (struct s_1407e02d0_32 *)v49->f0x50_64;
                            while (v1 != NULL) {
                                if (v1 == v50) goto L_b48;
                                v1 = *(ptr_u *)((void *)v1 + 128);
                            }
                        }
                        v49 = NULL;
                    L_b48:
                        v48->f0x2c0_64 = (uint64_t)v49;
                        v45 = shadow_3;
                    }
                    v51 = (struct s_1407e02d0_39 *)shadow_0;
                    if ((uint64_t)v48 == v51->f0x398_64) goto continue_b101;
                    v52 = *(uint16_u *)(*(uint64_u *)shadow_1 + (local_178 << 2));
                    v1 = (struct s_1407e02d0_32 *)v47->f0x10_64;
                    v53 = (uint64_t)v1 + ((int64_t)(int32_t)v47->f0x18_32 << 1);
                    if ((uint64_t)v1 < v53) {
                        v54 = (void *)v1;
                        while (*(uint16_u *)v54 != v52) {
                            v54 = v54 + 2;
                            if ((uint64_t)v54 >= v53) {
                                v1 = (struct s_1407e02d0_32 *)v54;
                                goto L_b56;
                            }
                        }
                        v55 = (uint64_t)v54 - (uint64_t)v1;
                        v1 = (struct s_1407e02d0_32 *)(uint64_t)(v55 >> 1);
                        if ((uint32_t)((uint64_t)v55 >> 1) != -1) goto L_b100;
                    }
                L_b56:
                    if (v51->f0x464_8 == 1 || (v49 != NULL && v49->f0x464_8 == 1)) {
                        v56 = v47->f0x18_32;
                        if (v56 >= 1) {
                            local_138 = 0;
                            v1 = NULL;
                            v57 = 0;
                            v58 = v56;
                            do {
                                v59 = (void *)v47->f0x10_64;
                                v60 = *(uint16_u *)(v59 + (uint64_t)v1);
                                v61 = *(uint16_u *)(v59 + ((int64_t)((int32_t)(v57 + 1) % v58) << 1));
                                v62 = (void *)v48->f0x60_64;
                                v63 = (uint64_t)v60 * 56 + (uint64_t)v62;
                                v64 = *(uint32_u *)(v63 + 24);
                                if (v64 >= 1) {
                                    v65 = (struct s_1407e02d0_40 *)v48->f0x108_64;
                                    v66 = *(ptr_u *)(v63 + 16);
                                    v67 = *(uint64_u *)v66;
                                    if (v65 == NULL) goto continue_b98;
                                    v68 = v65;
                                    v69 = 0;
                                    for (;;) {
                                        if (v68->f0x0_64 == v67) {
                                            v69 = v69 + 1;
                                            if (v69 >= v64) break;
                                            v68 = v65;
                                            v67 = *(uint64_u *)(v66 + (v69 << 3));
                                        } else {
                                            v68 = (struct s_1407e02d0_40 *)v68->f0x8_64;
                                            if (v68 == NULL) goto continue_b98;
                                        }
                                    }
                                }
                                v70 = v61 * 56 + (uint64_t)v62;
                                v71 = *(uint32_u *)(v70 + 24);
                                if (v71 >= 1) {
                                    v72 = (struct s_1407e02d0_40 *)v48->f0x108_64;
                                    v73 = *(ptr_u *)(v70 + 16);
                                    if (v72 == NULL) goto continue_b98;
                                    v74 = v72;
                                    v75 = *(uint64_u *)v73;
                                    v76 = 0;
                                    for (;;) {
                                        if (v74->f0x0_64 == v75) {
                                            v76 = v76 + 1;
                                            if (v76 >= v71) break;
                                            v74 = v72;
                                            v75 = *(uint64_u *)(v73 + (v76 << 3));
                                        } else {
                                            v74 = (struct s_1407e02d0_40 *)v74->f0x8_64;
                                            if (v74 == NULL) goto continue_b98;
                                        }
                                    }
                                }
                                if (v48->f0x2bc_32 != 0) {
                                    v77 = *(float_u *)(v63 + 8);
                                    v78 = *(float_u *)(v63 + 4);
                                    v79 = *(float_u *)v63;
                                    *(float_u *)local_168 = v78 * v48->f0x330_f32 + v79 * v48->f0x320_f32 + v77 * v48->f0x340_f32 + v48->f0x350_f32;
                                    *(float_u *)&local_168[4] = v79 * v48->f0x324_f32 + v78 * v48->f0x334_f32 + v77 * v48->f0x344_f32 + v48->f0x354_f32;
                                    local_160 = as_u32(v79 * v48->f0x328_f32 + v78 * v48->f0x338_f32 + v77 * v48->f0x348_f32 + v48->f0x358_f32);
                                    v80 = *(float_u *)(v70 + 8);
                                    v81 = *(float_u *)(v70 + 4);
                                    v82 = *(float_u *)v70;
                                    *(float_u *)local_158 = v81 * v48->f0x330_f32 + v82 * v48->f0x320_f32 + v80 * v48->f0x340_f32 + v48->f0x350_f32;
                                    *(float_u *)&local_158[4] = v82 * v48->f0x324_f32 + v81 * v48->f0x334_f32 + v80 * v48->f0x344_f32 + v48->f0x354_f32;
                                    local_150 = as_u32(v82 * v48->f0x328_f32 + v81 * v48->f0x338_f32 + v80 * v48->f0x348_f32 + v48->f0x358_f32);
                                    v46 = as_f32(local_190);
                                } else {
                                    *(uint64_u *)local_168 = *(uint64_u *)v63;
                                    local_160 = *(uint32_u *)(v63 + 8);
                                    *(uint64_u *)local_158 = *(uint64_u *)v70;
                                    local_150 = *(uint32_u *)(v70 + 8);
                                }
                                v83 = as_f32((uint32_t)sub_140386530(local_148, local_168, local_158, &local_108));
                                if (v83 > 30.0f) goto continue_b98;
                                if (v43 < 1) goto continue_b98;
                                v84 = *(ptr_u *)(shadow_0 + 920);
                                v85 = (void *)v84->f0x60_64;
                                v86 = v84->f0x2bc_32;
                                v87 = as_f32(local_160);
                                v88 = *(float_u *)&local_168[4];
                                v89 = *(float_u *)local_168;
                                v90 = as_f32(local_150);
                                v91 = *(float_u *)&local_158[4];
                                v92 = *(float_u *)local_158;
                                v93 = (void *)local_1a0;
                                v94 = 0xffff;
                                v95 = 0xffff;
                                v96 = (uint32_t)v43;
                                do {
                                    v97 = *(uint16_u *)v93;
                                    v98 = (uint64_t)v97 * 56 + (uint64_t)v85;
                                    if (v86 != 0) {
                                        v99 = *(float_u *)(v98 + 8);
                                        v100 = *(float_u *)(v98 + 4);
                                        v101 = *(float_u *)v98;
                                        v102 = v100 * v84->f0x330_f32 + v101 * v84->f0x320_f32 + v99 * v84->f0x340_f32 + v84->f0x350_f32;
                                        v103 = v101 * v84->f0x324_f32 + v100 * v84->f0x334_f32 + v99 * v84->f0x344_f32 + v84->f0x354_f32;
                                        v104 = v101 * v84->f0x328_f32 + v100 * v84->f0x338_f32 + v99 * v84->f0x348_f32 + v84->f0x358_f32;
                                    } else {
                                        v105 = *(uint64_u *)v98;
                                        v104 = *(float_u *)(v98 + 8);
                                        *(uint64_u *)local_f8 = v105;
                                        v102 = *(float_u *)local_f8;
                                        v103 = as_f32((uint32_t)(v105 >> 32));
                                    }
                                    if (5.0f > as_f32(as_u32(v89 - v102) & 0x7fffffff) && 5.0f > as_f32(as_u32(v88 - v103) & 0x7fffffff)) {
                                        v94 = 5.0f > as_f32(as_u32(v87 - v104) & 0x7fffffff) ? v97 : v94;
                                    }
                                    if (!(5.0f > as_f32((uint32_t)((uint128_t)as_u32(v92 - v102) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b91;
                                    if (5.0f > as_f32((uint32_t)((uint128_t)as_u32(v91 - v103) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                        v95 = 5.0f > as_f32((uint32_t)((uint128_t)as_u32(v90 - v104) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) ? v97 : v95;
                                    }
                                continue_b91:
                                    v93 = v93 + 4;
                                    v96 = v96 - 1;
                                } while (v96 != 0);
                                if (v94 != 0xffff || v95 != 0xffff) {
                                    v46 = as_f32(local_190);
                                    if (0.0f > v46 || v46 > v83) {
                                        local_190 = as_u32(v83);
                                        shadow_2 = v60;
                                        local_130 = (uint64_t)v47;
                                        local_120 = local_108;
                                        local_118 = local_100;
                                        v46 = v83;
                                    }
                                } else {
                                    v46 = as_f32(local_190);
                                }
                            continue_b98:
                                v106 = (uint32_t)v57 + 1;
                                v1 = (struct s_1407e02d0_32 *)(local_138 + 2);
                                local_138 = (uint64_t)v1;
                                v107 = v47->f0x18_32;
                                v57 = (uint32_t)v106;
                                v58 = v107;
                            } while (v106 < v58);
                            v51 = (struct s_1407e02d0_39 *)shadow_0;
                        }
                    }
                L_b100:
                    v45 = shadow_3;
                    v44 = local_1a8;
                continue_b101:
                    v108 = v45 + 1;
                    shadow_3 = v108;
                    v44 = v44 + 8;
                    local_1a8 = v44;
                    v45 = v108;
                } while (v45 < *(int32_u *)local_180);
                if (v46 >= 0.0f) {
                    v109 = (struct s_1407e02d0_43 *)local_130;
                    v110 = (struct s_1407e02d0_44 *)v109->f0x0_64;
                    v111 = (uint16_t)sub_1407a7630(v110, &local_120, 1, -1.0f, 0, 0xbf800000);
                    v112 = (uint64_t)v111 * 56 + v110->f0x60_64;
                    v113 = (void *)(v112 + 24);
                    v114 = *(uint32_u *)v113;
                    if (v114 >= 1) {
                        v115 = *(ptr_u *)(v112 + 16);
                        v116 = 0;
                        do {
                            if (*(uint64_u *)v115 == (uint64_t)v109) goto L_b112;
                            v117 = v116 + 1;
                            v115 = v115 + 8;
                            v116 = v117;
                        } while (v116 < v114);
                    }
                    v118 = v114 + 1;
                    *(uint32_u *)v113 = v118;
                    v119 = (void *)(v112 + 28);
                    v120 = *(uint32_u *)v119;
                    if (v118 > v120) {
                        v121 = sub_1402d7bd0((uint32_t)v118, (uint32_t)v120, 8);
                        *(uint32_u *)v119 = v121;
                        v122 = (void *)(v112 + 16);
                        v123 = *(uint64_u *)v122;
                        if (v123 != 0 || (int32_t)v121 >= 1) {
                            *(uint64_u *)v122 = sub_140324c10(v123, (uint32_t)(v121 << 3), 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(*(uint64_u *)(v112 + 16) + ((int64_t)v114 << 3)) = v109;
                L_b112:
                    v124 = v109->f0x10_64;
                    v125 = v109->f0x18_32;
                    v126 = v124 + ((int64_t)v125 << 1);
                    v127 = v124 >= v126;
                    if (!v127) {
                        v128 = (void *)v124;
                        do {
                            if (*(uint16_u *)v128 == v111) {
                                if ((uint32_t)(((uint64_t)v128 - v124) >> 1) != -1) goto L_b126;
                                break;
                            }
                            v128 = v128 + 2;
                        } while ((uint64_t)v128 < v126);
                    }
                    if (!v127) {
                        v129 = shadow_2;
                        v130 = (void *)v124;
                        do {
                            if (*(uint16_u *)v130 == v129) {
                                v131 = (int64_t)((uint64_t)v130 - v124) >> 1;
                                goto L_b121;
                            }
                            v130 = v130 + 2;
                        } while ((uint64_t)v130 < v126);
                    }
                    v131 = 0xffffffff;
                L_b121:
                    v132 = v131 + 1;
                    v133 = v125 + 1;
                    v109->f0x18_32 = v133;
                    v134 = v109->f0x1c_32;
                    if (v133 > v134) {
                        v135 = sub_1402d7bd0((uint32_t)v133, (uint32_t)v134, 2);
                        v109->f0x1c_32 = v135;
                        v136 = v109->f0x10_64;
                        if (v136 != 0 || (int32_t)v135 >= 1) {
                            v109->f0x10_64 = sub_140324c10(v136, (uint32_t)(v135 << 1), 8) /* likely */;
                        }
                    }
                    v137 = v109->f0x10_64;
                    v138 = (int64_t)(int32_t)v131 << 1;
                    memmove(v137 + ((int64_t)(int32_t)(v132 + 1) << 1), v137 + 2 + v138, (int64_t)(int32_t)(v125 - v132) << 1, v137) /* likely */;
                    *(uint16_u *)(v109->f0x10_64 + v138 + 2) = v111;
                L_b126:
                    v1 = (struct s_1407e02d0_32 *)sub_1407dca30(v51->f0x398_64, *(uint16_u *)local_110, &local_120, 1);
                }
                v17 = (void *)local_1a0;
            }
            *(uint64_u *)local_198 = 0;
            if (v17 != NULL) {
                v1 = (struct s_1407e02d0_32 *)sub_140324820(v17) /* likely */;
                local_1a0 = 0;
            }
            *(uint64_u *)local_180 = 0;
            v139 = local_188;
            if (v139 != 0) {
                v1 = (struct s_1407e02d0_32 *)sub_140324820(v139) /* likely */;
                local_188 = 0;
            }
            v3 = local_178;
            a2 = (struct s_1407e02d0_1 *)shadow_1;
        } else {
            *(uint64_u *)local_180 = 0;
            v140 = local_188;
            if (v140 != 0) {
                v1 = (struct s_1407e02d0_32 *)sub_140324820(v140) /* likely */;
                local_188 = 0;
            }
        }
        v141 = local_170 + 1;
        local_170 = v141;
        v3 = v3 + 1;
        local_178 = v3;
        v2 = local_128 + 4;
        local_128 = v2;
        a1 = (struct s_1407e02d0_0 *)shadow_0;
    } while (v141 < (int32_t)a2->f0x8_32);
    return (uint64_t)v1;
}
