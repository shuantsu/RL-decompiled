/* sub_141416040 @ 0x141416040
 * 2985 bytes, 146 blocks, 777 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414160cd sub_1413b49d0
 *   0x1414160d9 sub_1413b49d0
 *   0x1414160ea sub_1413b49d0
 *   0x1414160f9 sub_1413b49d0
 *   0x141416110 sub_1413b3ef0
 *   0x141416173 sub_1413b3f00
 *   0x1414161d9 sub_1413b3ef0
 *   0x141416216 sub_1413b3f00
 *   0x14141628b sub_141416bf0
 *   0x14141629c sub_141417960
 *   0x1414162d0 sub_14135f680
 *   0x1414162e5 sub_141417960
 *   0x141416319 sub_14135f680
 *   0x14141632a sub_14135f700
 *   0x141416337 sub_14135f700
 *   0x141416388 sub_1413b3ef0
 *   0x1414163c5 sub_1413b3f00
 *   0x1414163fb sub_141417a20
 *   0x141416439 sub_141417a20
 *   0x1414164b7 sub_1413b3f00
 *   0x141416500 sub_1413b3f00
 *   0x141416580 sub_1413b3f00
 *   0x1414165a4 sub_141411680
 *   0x1414165ca sub_1413b3f00
 *   0x14141663b sub_141416bf0
 *   0x141416654 sub_14135f680
 *   0x141416663 sub_14135f700
 *   0x14141667f sub_14135f680
 *   0x14141668d sub_14135f700
 *   0x1414166cd sub_14135f700
 *   0x1414166d5 sub_14135f700
 *   0x1414166e6 sub_1413c28e0
 *   0x1414166f9 sub_1413c28e0
 *   0x14141675d sub_14137f310
 *   0x141416784 (indirect)
 *   0x1414167dd sub_14135f700
 *   0x14141680e (indirect)
 *   0x14141682d sub_1414148d0
 *   0x141416849 sub_14137f310
 *   0x141416854 sub_1413b5370
 *   0x141416879 (indirect)
 *   0x1414168c6 sub_14135f700
 *   0x1414168ed (indirect)
 *   0x14141690d sub_1414148d0
 *   0x14141694d (indirect)
 *   0x141416964 class_14200d918::class_14200d918
 *   0x141416992 sub_14135f700
 *   0x1414169bb (indirect)
 *   0x1414169cb class_14200d918::class_14200d918
 *   0x1414169f9 sub_14135f700
 *   0x141416a2a (indirect)
 *   0x141416a4d class_142011708::class_142011708
 *   0x141416a66 (indirect)
 *   0x141416a99 sub_14135f700
 *   0x141416aa6 sub_14135f700
 *   0x141416ac7 (indirect)
 *   0x141416af9 sub_14135f700
 *   0x141416b06 sub_14135f700
 *   0x141416b29 (indirect)
 *   0x141416b4b sub_14135f700
 *   0x141416b6c (indirect)
 *   0x141416b9b sub_14135f700
 *   0x141416bce (indirect)
 *   0x141416bdb __security_check_cookie
 * structure: 70 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d9a8 g_14200d9a8 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141416040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141416040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_141416040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416040_1) == 1056, "");

struct class_1420145e8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64 */

struct s_141416040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416040_32) == 104, "");

struct s_141416bf0_1; /* likely: accessed elsewhere (types.h) */

struct class_14200e920; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141416040_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141416040_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416040_33) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141416040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141416040_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416040_34) == 32, "");

struct class_14200f1e8; /* likely: a class, its layout is in types.h; fields used here: f0x12_16, f0x18_64 */

struct s_141416040_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416040_35) == 8, "");

struct s_141416040_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_141416040_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416040_36) == 32, "");

struct s_141416040_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416040_37) == 8, "");

struct s_1413c28e0_0; /* likely: accessed elsewhere (types.h) */

struct class_14200d9a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_8, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_141416040_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416040_38) == 16, "");

struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141416040 sub_141416040 (2985 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141416040(struct class_1420145e8 *a1, struct s_141416040_1 *a2, void *a3, uint64_t a4)
{
    struct s_141416040_32 *v1;
    int32_t v2, v3, v13, v32, v37, v52, v58, v65, v70;
    uint32_t v4, v6, v7, v8, v9, v10, v12, v15, v16, v33, v34, v36, v39, v40, v54, v55, v56, v60, v61,
        v62, v67, v68, v72, v73, v74, v83, v87, v88;
    void *v5, *v14, *v18, *v24, *v28, *v38, *v44, *v46, *v47, *v53, *v59, *v63, *v64, *v66, *v71, *v79,
        *v80, *v89, *v93, *v96, *v97, *v98, *v108, *v113, *v118, *v121, *v123, *v127, *v129, *v131, *v133,
        *v136;
    uint8_t v11, v17, v35;
    uint64_t v19, v20, v21, v22, v25, v27, v29, v31, v41, v42, v45, v48, v49, v50, v57, v69, v99, v103,
        v107, v111, v112, v117, v122, v126, v128, v132, v135;
    struct s_141416bf0_1 *v23;
    struct class_14200e920 *v26;
    struct class_14200e920 *v30;
    bool v43, v106;
    struct s_141416040_33 *v51;
    float v75;
    int64_t v76;
    struct s_141416bf0_1 *v77;
    struct class_14200e920 *v78;
    struct s_14135f700_0 *v81;
    struct s_141416040_34 *v82, *v84;
    struct class_14200f1e8 *v85;
    struct s_141416040_36 *v86;
    struct class_1420145e8 *v90;
    struct class_14200d9a8 *v91, *v92, *v105;
    struct class_14200d9a8 *v94, *v95, *v109, *v110;
    struct class_14200d9a8 *v100, *v102;
    struct class_1420145e8 *v101;
    struct s_141416040_38 *v104;
    struct class_142011708 *v114;
    struct class_142011708 *v115, *v116;
    struct s_14135f700_0 *v119;
    struct s_14135f700_0 *v120;
    struct s_14135f700_0 *v124;
    struct s_14135f700_0 *v125;
    struct s_14135f700_0 *v130;
    struct s_14135f700_0 *v134;
    uint8_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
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
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141416040_32 *)a2->f0x418_64;
    local_168 = (uint64_t)a3;
    local_190 = (uint64_t)a2;
    local_1b0 = (uint64_t)a1;
    local_198 = (uint64_t)v1;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
        local_198 = (uint64_t)v1;
    }
    local_98 = 0;
    local_78 = 0;
    local_88 = 0;
    local_68 = 0;
    sub_1413b49d0(v1, &local_98);
    sub_1413b49d0(v1, &local_78);
    if (*(uint32_u *)a3 != 84) {
        local_88 = local_98;
        local_68 = local_78;
    } else {
        sub_1413b49d0(v1, &local_88);
        sub_1413b49d0(v1, &local_68);
        v2 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v2 <= 0) {
            sub_1413b3ef0(v1);
        }
        v1->f0x4c_32 = v1->f0x4c_32 + 1;
    }
    local_148 = 0;
    local_188 = 0;
    local_140 = 0;
    local_158 = 0;
    local_128 = 0;
    v1->f0x29_8 = 0;
    v3 = v1->f0x50_32 - v1->f0x4c_32;
    local_138 = 0;
    local_130 = 0;
    local_150 = 0;
    local_120 = 0;
    local_118 = 0;
    if (v3 <= 3) {
        sub_1413b3f00(v1, 4);
    }
    v4 = v1->f0x4c_32;
    v5 = (void *)v1->f0x60_64;
    v6 = *(uint8_t *)(v5 + v4) | ((((((uint32_t)*(uint8_t *)(v5 + (v4 + 3)) << 8) | *(uint8_t *)(v5 + (v4 + 2))) << 8) | *(uint8_t *)(v5 + (v4 + 1))) << 8);
    v1->f0x29_8 = 0;
    local_19c = v6;
    v7 = v4 + 4;
    v8 = v1->f0x50_32;
    v1->f0x4c_32 = v7;
    local_1a0 = v7 - v8 + v1->f0x54_32;
    if ((int32_t)(v8 - v7) <= 0) {
        sub_1413b3ef0(v1);
    }
    v9 = v1->f0x4c_32;
    v10 = v9 + 1;
    v11 = *(uint8_t *)(v9 + v1->f0x60_64);
    v1->f0x4c_32 = v10;
    local_1a4 = v11;
    if (v11 != 255) {
        v12 = v11;
    } else {
        v13 = v1->f0x50_32 - v10;
        v1->f0x29_8 = 0;
        if (v13 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v14 = (void *)v1->f0x60_64;
        v15 = v1->f0x4c_32;
        v16 = ((uint32_t)*(uint8_t *)(v14 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v14 + v15);
        v1->f0x4c_32 = v15 + 2;
        local_1a4 = v16;
        v12 = v16;
    }
    local_1b8 = 0;
    if (v12 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)local_168;
        v19 = 0;
        v20 = 0;
        v21 = v12;
        do {
            v22 = *(uint32_u *)v18;
            v23 = (struct s_141416bf0_1 *)local_190;
            local_d8 = 0;
            local_c8 = 0;
            sub_141416bf0(a1, v23, v22, &local_e0, &local_d0, &local_1b8);
            sub_141417960(&local_140, &local_140, v19 + 1);
            v24 = (void *)local_140;
            v25 = local_138;
            v26 = (struct class_14200e920 *)local_d8;
            local_148 = v25;
            local_188 = (uint64_t)v24;
            v27 = (uint64_t)v24 - 16 + (v25 << 4);
            if (v27 != 0) {
                *(uint32_u *)v27 = local_e0;
                if (v26 != NULL) {
                    sub_14135f680(v26);
                }
                *(ptr_u *)(v27 + 8) = v26;
            }
            sub_141417960(&local_128, &local_128, v20 + 1);
            v28 = (void *)local_128;
            v29 = local_120;
            v30 = (struct class_14200e920 *)local_c8;
            local_150 = v29;
            local_158 = (uint64_t)v28;
            v31 = (uint64_t)v28 - 16 + (v29 << 4);
            if (v31 != 0) {
                *(uint32_u *)v31 = local_d0;
                if (v30 != NULL) {
                    sub_14135f680(v30);
                }
                *(ptr_u *)(v31 + 8) = v30;
            }
            if (v30 != NULL) {
                sub_14135f700(v30);
            }
            if (v26 != NULL) {
                sub_14135f700(v26);
            }
            v19 = local_148;
            v20 = local_150;
            v21 = v21 - 1;
        } while (v21 != 0);
        v1 = (struct s_141416040_32 *)local_198;
        v17 = local_1b8;
    }
    v32 = v1->f0x50_32 - v1->f0x4c_32;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    v1->f0x29_8 = 0;
    if (v32 <= 0) {
        sub_1413b3ef0(v1);
    }
    v33 = v1->f0x4c_32;
    v34 = v33 + 1;
    v35 = *(uint8_t *)(v33 + v1->f0x60_64);
    v1->f0x4c_32 = v34;
    local_1a8 = v35;
    if (v35 != 255) {
        v36 = v35;
    } else {
        v37 = v1->f0x50_32 - v34;
        v1->f0x29_8 = 0;
        if (v37 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v38 = (void *)v1->f0x60_64;
        v39 = v1->f0x4c_32;
        v40 = ((uint32_t)*(uint8_t *)(v38 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v38 + v39);
        v1->f0x4c_32 = v39 + 2;
        local_1a8 = v40;
        v36 = v40;
    }
    v41 = v36;
    sub_141417a20(&local_f8, &local_f8, v41);
    v42 = local_f8;
    local_198 = v42;
    v43 = v36 == 0;
    if (!v43) {
        v44 = (void *)(v42 + 32);
        v45 = v41;
        do {
            if ((uint64_t)v44 != 32) {
                *(uint64_u *)(v44 - 8) = 0;
                *(uint64_u *)v44 = 0;
            }
            v44 = v44 + 40;
            v45 = v45 - 1;
        } while (v45 != 0);
    }
    sub_141417a20(&local_110, &local_110, v41);
    v46 = (void *)local_110;
    local_160 = (uint64_t)v46;
    if (!v43) {
        v47 = v46 + 32;
        v48 = v41;
        do {
            if ((uint64_t)v47 != 32) {
                *(uint64_u *)(v47 - 8) = 0;
                *(uint64_u *)v47 = 0;
            }
            v47 = v47 + 40;
            v48 = v48 - 1;
        } while (v48 != 0);
        v49 = local_160;
        if (!v43) {
            v50 = v49 - v42;
            *(uint64_u *)local_170 = v50;
            v51 = (struct s_141416040_33 *)(v49 + 8);
            do {
                v52 = v1->f0x50_32 - v1->f0x4c_32;
                v1->f0x29_8 = 0;
                if (v52 <= 1) {
                    sub_1413b3f00(v1, 2);
                }
                v53 = (void *)v1->f0x60_64;
                v54 = v1->f0x4c_32;
                v55 = (uint32_t)*(uint8_t *)(v53 + (v1->f0x4c_32 + 1)) << 8;
                v56 = *(uint8_t *)(v53 + v54);
                v1->f0x4c_32 = v54 + 2;
                v57 = v42 - v49 + (uint64_t)v51;
                *(uint32_u *)(v57 - 8) = v_sitof32x4((uint128_t)(v55 | v56));
                v58 = v1->f0x50_32 - v1->f0x4c_32;
                v1->f0x29_8 = 0;
                if (v58 <= 1) {
                    sub_1413b3f00(v1, 2);
                }
                v59 = (void *)v1->f0x60_64;
                v60 = v1->f0x4c_32;
                v61 = (uint32_t)*(uint8_t *)(v59 + (v1->f0x4c_32 + 1)) << 8;
                v62 = *(uint8_t *)(v59 + v60);
                v1->f0x4c_32 = v60 + 2;
                v51->f0x0_32 = 0;
                *(uint32_u *)((void *)v51 - 8) = v_sitof32x4((uint128_t)(v61 | v62));
                *(uint32_u *)v57 = 0;
                *(uint32_u *)(v57 + v50 - 4) = 0x3d4ccccd;
                v63 = (void *)local_168;
                *(uint32_u *)(v57 - 4) = 0x3d4ccccd;
                v51->f0x4_32 = 0x40400000;
                v64 = (void *)(v57 + 4);
                *(uint32_u *)v64 = 0x40400000;
                if (*(uint32_u *)v63 == 84) {
                    v65 = v1->f0x50_32 - v1->f0x4c_32;
                    v1->f0x29_8 = 0;
                    if (v65 <= 1) {
                        sub_1413b3f00(v1, 2);
                    }
                    v66 = (void *)v1->f0x60_64;
                    v67 = v1->f0x4c_32;
                    v68 = ((uint32_t)*(uint8_t *)(v66 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v66 + v67);
                    v1->f0x4c_32 = v67 + 2;
                    v69 = sub_141411680(v68);
                    v51->f0x0_32 = v69;
                    *(uint32_u *)v57 = v69;
                    if (((uint8_t)v69 & 0x20) != 0) {
                        v70 = v1->f0x50_32 - v1->f0x4c_32;
                        v1->f0x29_8 = 0;
                        if (v70 <= 1) {
                            sub_1413b3f00(v1, 2);
                        }
                        v71 = (void *)v1->f0x60_64;
                        v72 = v1->f0x4c_32;
                        v73 = (uint32_t)*(uint8_t *)(v71 + (v1->f0x4c_32 + 1)) << 8;
                        v74 = *(uint8_t *)(v71 + v72);
                        v1->f0x4c_32 = v72 + 2;
                        v75 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v73 | v74))) * 0.00390625f;
                        v51->f0x4_f32 = v75;
                        *(float_u *)v64 = v75;
                    }
                }
                v76 = *(uint32_u *)v63;
                if ((*(uint8_t *)v57 & 8) == 0) {
                    sub_1413c28e0(local_190, &local_180, v76);
                    sub_1413c28e0(local_190, &local_17c, *(uint32_u *)v63);
                    *(uint32_u *)(v57 + 8) = local_180;
                    v51->f0x8_32 = local_17c;
                } else {
                    v77 = (struct s_141416bf0_1 *)local_190;
                    local_b8 = 0;
                    local_a8 = 0;
                    sub_141416bf0(__noarg, v77, v76, &local_c0, &local_b0, &local_1b8);
                    v78 = (struct class_14200e920 *)local_b8;
                    v79 = (void *)(v57 + 8);
                    *(uint32_u *)v79 = local_c0;
                    if (v78 != NULL) {
                        sub_14135f680(v78);
                    }
                    v80 = (void *)(v57 + 16);
                    v81 = *(ptr_u *)v80;
                    if (v81 != NULL) {
                        sub_14135f700(v81);
                    }
                    v82 = (struct s_141416040_34 *)local_a8;
                    v83 = local_b0;
                    *(ptr_u *)v80 = v78;
                    v51->f0x8_32 = v83;
                    if (v82 != NULL) {
                        sub_14135f680(v82);
                    }
                    v84 = (struct s_141416040_34 *)v51->f0x10_64;
                    if (v84 != NULL) {
                        sub_14135f700(v84);
                    }
                    v51->f0x10_64 = (uint64_t)v82;
                    v85 = (struct class_14200f1e8 *)v78->f0x18_64;
                    if (v85 != NULL && v85->f0x12_16 != 0) {
                        *(uint32_u *)v79 = *(uint32_u *)(v85->f0x18_64 + 4);
                    }
                    v86 = (struct s_141416040_36 *)v82->f0x18_64;
                    if (v86 != NULL && v86->f0x12_16 != 0) {
                        v51->f0x8_32 = *(uint32_u *)(v86->f0x18_64 + 4);
                    }
                    sub_14135f700(v82);
                    sub_14135f700(v78);
                }
                v51 = (void *)v51 + 40;
                v50 = *(uint64_u *)local_170;
                v41 = v41 - 1;
            } while (v41 != 0);
            v17 = local_1b8;
        }
    }
    v87 = v1->f0x4c_32 - v1->f0x50_32 + v1->f0x54_32;
    v88 = local_19c + local_1a0;
    if (v88 < v87) {
        v89 = *(ptr_u *)&g_14251f348;
        v90 = (struct class_1420145e8 *)local_1b0;
        local_178 = 71;
        v91 = (struct class_14200d9a8 *)VCALL(v89, 14)(v89, v90, 80, &local_178) /* likely */;
        if (v91 != NULL) {
            class_14200d918__ctor((struct class_14200d918 *)v91);
            v91->vt = (void *)&g_14200d9a8;
            v91->f0x20_64 = 0;
            v91->f0x28_64 = 0;
            v91->f0x30_64 = 0;
            v91->f0x38_64 = 0;
            v91->f0x40_64 = 0;
            v91->f0x48_64 = 0;
        }
        v92 = (struct class_14200d9a8 *)v90->f0x28_64;
        if (v92 != NULL) {
            sub_14135f700(v92);
        }
        v90->f0x28_64 = (uint64_t)v91;
        v93 = *(ptr_u *)&g_14251f348;
        local_174 = 71;
        v94 = (struct class_14200d9a8 *)VCALL(v93, 14)(v93, v90, 80, &local_174) /* likely */;
        if (v94 != NULL) {
            class_14200d918__ctor((struct class_14200d918 *)v94);
            v94->vt = (void *)&g_14200d9a8;
            v94->f0x20_64 = 0;
            v94->f0x28_64 = 0;
            v94->f0x30_64 = 0;
            v94->f0x38_64 = 0;
            v94->f0x40_64 = 0;
            v94->f0x48_64 = 0;
        }
        v95 = (struct class_14200d9a8 *)v90->f0x30_64;
        if (v95 != NULL) {
            sub_14135f700(v95);
        }
        v96 = (void *)local_160;
        v97 = (void *)local_158;
        v90->f0x30_64 = (uint64_t)v94;
    } else {
        sub_14137f310();
        v98 = *(ptr_u *)&g_14251f348;
        v99 = local_1b0;
        local_19c = 71;
        v100 = (struct class_14200d9a8 *)VCALL(v98, 14)(v98, v99, 80, &local_19c) /* likely */;
        if (v100 != NULL) {
            v100->vt = (void *)&g_141dfa7f0;
            v100->f0x8_32 = 1;
            v100->vt = (void *)&g_14200d9a8;
            v100->f0x10_64 = 0;
            v100->f0x18_8 = 0;
            v100->f0x20_64 = 0;
            v100->f0x28_64 = 0;
            v100->f0x30_64 = 0;
            v100->f0x38_64 = 0;
            v100->f0x40_64 = 0;
            v100->f0x48_64 = 0;
        }
        v101 = (struct class_1420145e8 *)local_1b0;
        v102 = (struct class_14200d9a8 *)v101->f0x28_64;
        if (v102 != NULL) {
            sub_14135f700(v102);
            v101 = (struct class_1420145e8 *)local_1b0;
        }
        v103 = local_190;
        v101->f0x28_64 = (uint64_t)v100;
        v90 = (struct class_1420145e8 *)local_1b0;
        v104 = (struct s_141416040_38 *)local_168;
        v105 = (struct class_14200d9a8 *)v90->f0x28_64;
        v105->vt->vf15__purecall(v105, v103, v104->f0x0_32, v88 - v87, 0) /* likely */;
        sub_1414148d0(v90->f0x28_64, local_1a4, local_188, local_1a8, local_198);
        v106 = v17 == 0;
        if (!v106) {
            v107 = v90->f0x28_64 + 24;
            *(uint8_t *)v107 = *(uint8_t *)v107 | 4;
        }
        sub_14137f310();
        sub_1413b5370(v1, v88);
        v108 = *(ptr_u *)&g_14251f348;
        local_1a0 = 71;
        v109 = (struct class_14200d9a8 *)VCALL(v108, 14)(v108, v90, 80, &local_1a0) /* likely */;
        if (v109 != NULL) {
            v109->f0x10_64 = 0;
            v109->vt = (void *)&g_141dfa7f0;
            v109->f0x8_32 = 1;
            v109->vt = (void *)&g_14200d9a8;
            v109->f0x18_8 = 0;
            v109->f0x20_64 = 0;
            v109->f0x28_64 = 0;
            v109->f0x30_64 = 0;
            v109->f0x38_64 = 0;
            v109->f0x40_64 = 0;
            v109->f0x48_64 = 0;
        }
        v110 = (struct class_14200d9a8 *)v90->f0x30_64;
        if (v110 != NULL) {
            sub_14135f700(v110);
        }
        v111 = local_190;
        v90->f0x30_64 = (uint64_t)v109;
        v109->vt->vf15__purecall(v109, v111, v104->f0x0_32, v104->f0xc_32 + v104->f0x8_32 - v88, 0) /* likely */;
        v97 = (void *)local_158;
        v96 = (void *)local_160;
        sub_1414148d0(v90->f0x30_64, local_1a4, v97, local_1a8, v96);
        if (!v106) {
            v112 = v90->f0x30_64 + 24;
            *(uint8_t *)v112 = *(uint8_t *)v112 | 4;
        }
    }
    v113 = *(ptr_u *)&g_14251f348;
    *(uint32_u *)local_170 = 2;
    v114 = (struct class_142011708 *)VCALL(v113, 14)(v113, v90, 144, local_170) /* likely */;
    if (v114 == NULL) {
        v115 = NULL;
    } else {
        v115 = (struct class_142011708 *)class_142011708__ctor(v114, v90->f0x28_64, v90->f0x30_64);
    }
    v116 = (struct class_142011708 *)v90->f0x20_64;
    if (v116 != NULL) {
        VCALL(&v116->f0x10_64, 2)((void *)v116 + 16) /* likely */;
    }
    v90->f0x20_64 = (uint64_t)v115;
    v117 = local_108;
    v118 = v96 + (((v117 << 2) - 2 + v117) << 3);
    while (v117 != 0) {
        v119 = *(ptr_u *)(v118 + 8);
        if (v119 != NULL) {
            sub_14135f700(v119);
        }
        v120 = *(ptr_u *)v118;
        if (v120 != NULL) {
            sub_14135f700(v120);
        }
        v118 = v118 - 40;
        v117 = v117 - 1;
    }
    if (v96 != NULL) {
        v121 = *(ptr_u *)&g_14251f348;
        VCALL(v121, 12)(v121, v96) /* likely */;
    }
    v122 = local_f0;
    v123 = (void *)(local_198 - 16 + v122 * 40);
    while (v122 != 0) {
        v124 = *(ptr_u *)(v123 + 8);
        if (v124 != NULL) {
            sub_14135f700(v124);
        }
        v125 = *(ptr_u *)v123;
        if (v125 != NULL) {
            sub_14135f700(v125);
        }
        v123 = v123 - 40;
        v122 = v122 - 1;
    }
    v126 = local_198;
    if (v126 != 0) {
        v127 = *(ptr_u *)&g_14251f348;
        VCALL(v127, 12)(v127, v126) /* likely */;
    }
    v128 = local_150;
    v129 = v97 + ((v128 << 4) - 8);
    while (v128 != 0) {
        v130 = *(ptr_u *)v129;
        if (v130 != NULL) {
            sub_14135f700(v130);
        }
        v129 = v129 - 16;
        v128 = v128 - 1;
    }
    if (v97 != NULL) {
        v131 = *(ptr_u *)&g_14251f348;
        VCALL(v131, 12)(v131, v97) /* likely */;
    }
    v132 = local_148;
    v133 = (void *)(local_188 - 8 + (v132 << 4));
    while (v132 != 0) {
        v134 = *(ptr_u *)v133;
        if (v134 != NULL) {
            sub_14135f700(v134);
        }
        v133 = v133 - 16;
        v132 = v132 - 1;
    }
    v135 = local_188;
    if (v135 != 0) {
        v136 = *(ptr_u *)&g_14251f348;
        VCALL(v136, 12)(v136, v135) /* likely */;
    }
    return;
}
