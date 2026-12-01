/* sub_140975b40 @ 0x140975b40
 * 5388 bytes, 110 blocks, 1195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140976079 sub_140982720
 *   0x140976270 sub_140982720
 *   0x140976475 sub_140982720
 *   0x140976625 sub_140982720
 *   0x14097683d sub_140982720
 *   0x1409769f5 sub_140982720
 *   0x140976ba6 sub_140982720
 * structure: 57 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 22 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140975b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140975b40_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975b40_2) == 44, "");

struct s_140975b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* struct s_140975b40_34 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975b40_0) == 92, "");

struct s_140975b40_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975b40_3) == 12, "");

struct s_140975b40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[56];
            uint32_t f0x64_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975b40_1) == 104, "");

struct s_140975b40_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975b40_32) == 12, "");

struct s_140975b40_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975b40_33) == 12, "");

struct s_140975b40_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975b40_34) == 16, "");

struct s_140975b40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975b40_35) == 44, "");

struct s_140975b40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975b40_36) == 44, "");

// 0x140975b40 sub_140975b40 (5388 bytes)
// likely: the result (heuristic)
int32_t sub_140975b40(struct s_140975b40_0 *a1, struct s_140975b40_1 *a2, struct s_140975b40_2 *a3, struct s_140975b40_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_140975b40_32 *v1;
    struct s_140975b40_33 *v2;
    int32_t v3, v18, v24, v64, v72, v95;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v20, v21, v22, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v68, v69, v70, v73, v74, v75, v76,
        v77, v78, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98,
        v100, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131;
    uint64_t v13, v19;
    uint32_t v14, v99, v101, v118;
    struct s_140975b40_34 *v16;
    bool v23;
    uint128_t v41, v42, v116, v117;
    void *v65, *v71;
    int64_t v66, v67;
    struct s_140975b40_35 *v79;
    struct s_140975b40_36 *v83;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (struct s_140975b40_32 *)a5;
    v2 = (struct s_140975b40_33 *)a6;
    if (a1->f0x28_32 == 0) {
        return 1;
    }
    v3 = a1->f0x58_32;
    if (v3 == 0) {
        return 1;
    }
    v4 = v2->f0x0_f32;
    if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) {
        v5 = v2->f0x4_f32;
        if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
            v6 = v2->f0x8_f32;
            if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
                v7 = v1->f0x0_f32;
                v8 = v1->f0x4_f32;
                v9 = a4->f0x0_f32 - v7;
                v10 = v1->f0x8_f32;
                v11 = a4->f0x4_f32 - v8;
                v12 = a4->f0x8_f32 - v10;
                *(uint64_u *)local_118 = 0;
                v13 = *(uint64_u *)local_118;
                local_110 = 0;
                v14 = local_110;
                if (v3 < 1) {
                    v15 = -3.4e38f;
                } else {
                    v16 = (struct s_140975b40_34 *)a1->f0x50_64;
                    v17 = 3.4e38f;
                    v15 = -3.4e38f;
                    v18 = 0;
                    do {
                        v19 = v16->f0x0_64;
                        v20 = as_f32((uint32_t)(v19 >> 32)) * v11 + as_f32((uint32_t)v19) * v9 + v16->f0x8_f32 * v12;
                        v21 = v8 * v16->f0x4_f32 + v7 * v16->f0x0_f32 + v10 * v16->f0x8_f32 - v16->f0xc_f32;
                        if (!(1e-8f > as_f32((uint32_t)(insert128(((uint128_t)(uint32_t)(v19 >> 32) << 96) | (((uint128_t)(uint32_t)(v19 >> 32) << 64) | (((uint64_t)(uint32_t)(v19 >> 32) << 32) | (uint32_t)(v19 >> 32))), as_u32(v20), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                            v22 = as_f32(as_u32(v21) ^ 0x80000000) / v20;
                            if (!(v20 > 0.0f)) {
                                if (v22 > v15) {
                                    v15 = v22;
                                    v13 = v16->f0x0_64;
                                    v14 = v16->f0x8_32;
                                }
                            } else {
                                v17 = f32_min_x86(v17, v22);
                            }
                            if (v15 > v17) {
                                return 1;
                            }
                            v23 = !(0.0f > v17);
                        } else {
                            v23 = !(v21 > 0.0f);
                        }
                        if (!v23) {
                            return 1;
                        }
                        v24 = v18 + 1;
                        v16 = (void *)v16 + 16;
                        v18 = v24;
                    } while (v18 < (int32_t)a1->f0x58_32);
                }
                if (v15 > a2->f0x28_f32) {
                    return 1;
                }
                if (!(0.0f > v15)) {
                    a2->f0x1c_64 = v13;
                    a2->f0x24_32 = v14;
                    a2->f0x28_f32 = v15;
                    return 0;
                }
                a2->f0x28_32 = 0;
                v25 = v11 * v11 + v9 * v9 + v12 * v12;
                if (f32_unordered(v25, 1.0f) || f32_lessgreater(v25, 1.0f)) {
                    if (!(1e-8f > v25)) {
                        v26 = 1.0f / f32_sqrt(v25);
                        v11 = v11 * v26;
                        v12 = v12 * v26;
                        v9 = v9 * v26;
                    } else {
                        v11 = 0.0f;
                        v12 = 0.0f;
                        v9 = 0.0f;
                    }
                }
                a2->f0x1c_32 = as_u32(v9) ^ 0x80000000;
                v27 = as_f32(as_u32(v11) ^ 0x80000000);
                a2->f0x20_f32 = v27;
                v28 = as_f32(as_u32(v12) ^ 0x80000000);
                a2->f0x24_f32 = v28;
                v29 = a2->f0x1c_f32;
                if (!(1e-8f > v29 * v29 + v27 * v27 + v28 * v28)) {
                    return 0;
                }
                a2->f0x1c_64 = 0;
                a2->f0x24_32 = 0x3f800000;
                return 0;
            }
        }
    }
    v30 = a3->f0x10_f32;
    v31 = a3->f0x14_f32;
    v32 = a3->f0x18_f32;
    v33 = a3->f0x4_f32;
    v34 = a3->f0x8_f32;
    v35 = a3->f0x0_f32;
    v36 = a3->f0x20_f32;
    local_150 = 0x7f7fc99e;
    *(uint64_u *)local_138 = 0;
    local_130 = 0;
    local_148 = 0;
    v37 = v32 * v33 - v31 * v34;
    local_f8 = as_u32(v30);
    shadow_0 = 0xff7fc99e;
    local_144 = 0;
    local_154 = as_u32(v37);
    v38 = v30 * v34 - v32 * v35;
    local_140 = 0;
    local_13c = 0;
    *(float_u *)local_108 = v38;
    local_158 = as_u32(v31 * v35 - v30 * v33);
    v39 = as_f32(local_158);
    if (0.0001f > v38 * v38 + v37 * v37 + v39 * v39) {
        v40 = -3.4e38f;
        v41 = 0;
        v42 = 0;
        v43 = 0.0f;
    } else {
        v44 = as_f32(local_154);
        v45 = *(float_u *)local_108;
        v46 = as_f32(local_158);
        local_120 = as_u32(v46);
        local_128 = as_u32(v44);
        local_124 = as_u32(v45);
        local_11c = 0x3f800000;
        v47 = as_f32(local_158);
        if ((uint32_t)sub_140982720(&local_148, __noarg, (void *)a1 + 16, &local_128, v44 * v1->f0x0_f32 + v45 * v1->f0x4_f32 + v47 * v1->f0x8_f32, v44 * a4->f0x0_f32 + v45 * a4->f0x4_f32 + v47 * a4->f0x8_f32, as_f32(as_u32(v45 * v33 + v44 * v35 + v34 * v46) & 0x7fffffff) * v2->f0x0_f32 + as_f32(as_u32(v44 * v30 + v45 * v31 + v46 * v32) & 0x7fffffff) * v2->f0x4_f32 + as_f32(as_u32(v44 * v36 + v45 * a3->f0x24_f32 + as_f32(local_158) * a3->f0x28_f32) & 0x7fffffff) * v2->f0x8_f32, &shadow_0, &local_150, local_138, local_118) == 0) {
            return 1;
        }
        a3 = (struct s_140975b40_2 *)shadow_2;
        v40 = as_f32(shadow_0);
        v41 = local_144;
        v42 = local_140;
        v43 = as_f32(local_13c);
    }
    v48 = v30 * a3->f0x24_f32;
    local_158 = as_u32(v31 * a3->f0x28_f32);
    v49 = v30 * a3->f0x28_f32;
    local_158 = as_u32(as_f32(local_158) - v32 * a3->f0x24_f32);
    v50 = as_f32(local_158);
    v51 = v32 * v36 - v49;
    local_154 = as_u32(v48 - v31 * v36);
    v52 = as_f32(local_154);
    if (!(0.0001f > v51 * v51 + v50 * v50 + v52 * v52)) {
        v53 = as_f32(local_158);
        v54 = as_f32(local_154);
        local_120 = as_u32(v54);
        local_11c = 0x3f800000;
        local_128 = as_u32(v53);
        local_124 = as_u32(v51);
        v55 = as_f32(local_154);
        if ((uint32_t)sub_140982720(&local_148, __noarg, (void *)a1 + 16, &local_128, v53 * v1->f0x0_f32 + v51 * v1->f0x4_f32 + v55 * v1->f0x8_f32, v53 * a4->f0x0_f32 + v51 * a4->f0x4_f32 + v55 * a4->f0x8_f32, as_f32(as_u32(v51 * v31 + v53 * v30 + v54 * v32) & 0x7fffffff) * v2->f0x4_f32 + as_f32(as_u32(v51 * v33 + v53 * v35 + v54 * v34) & 0x7fffffff) * v2->f0x0_f32 + as_f32(as_u32(v51 * a3->f0x24_f32 + v53 * v36 + as_f32(local_154) * a3->f0x28_f32) & 0x7fffffff) * v2->f0x8_f32, &shadow_0, &local_150, local_138, local_118) == 0) {
            return 1;
        }
        a3 = (struct s_140975b40_2 *)shadow_2;
        v40 = as_f32(shadow_0);
        v41 = local_144;
        v42 = local_140;
        v43 = as_f32(local_13c);
    }
    local_154 = as_u32(v34 * a3->f0x24_f32);
    local_154 = as_u32(as_f32(local_154) - v33 * a3->f0x28_f32);
    v56 = as_f32(local_154);
    v57 = v35 * a3->f0x28_f32 - v34 * v36;
    v58 = v33 * v36 - v35 * a3->f0x24_f32;
    *(float_u *)local_108 = v57;
    local_158 = as_u32(v58);
    v59 = as_f32(local_158);
    if (!(0.0001f > v57 * v57 + v56 * v56 + v59 * v59)) {
        v60 = as_f32(local_154);
        v61 = *(float_u *)local_108;
        v62 = as_f32(local_158);
        local_120 = as_u32(v62);
        local_11c = 0x3f800000;
        local_128 = as_u32(v60);
        local_124 = as_u32(v61);
        v63 = as_f32(local_158);
        if ((uint32_t)sub_140982720(&local_148, __noarg, (void *)a1 + 16, &local_128, v60 * v1->f0x0_f32 + v61 * v1->f0x4_f32 + v63 * v1->f0x8_f32, v60 * a4->f0x0_f32 + v61 * a4->f0x4_f32 + v63 * a4->f0x8_f32, as_f32(as_u32(v30 * v60 + v31 * v61 + v32 * v62) & 0x7fffffff) * v2->f0x4_f32 + as_f32(as_u32(v33 * v61 + v35 * v60 + v34 * v62) & 0x7fffffff) * v2->f0x0_f32 + as_f32(as_u32(v60 * v36 + a3->f0x24_f32 * v61 + a3->f0x28_f32 * v63) & 0x7fffffff) * v2->f0x8_f32, &shadow_0, &local_150, local_138, local_118) == 0) {
            return 1;
        }
        a3 = (struct s_140975b40_2 *)shadow_2;
        v40 = as_f32(shadow_0);
        v41 = local_144;
        v42 = local_140;
        v43 = as_f32(local_13c);
    }
    v64 = a1->f0x48_32;
    if (v64 >= 1) {
        v65 = (void *)a1->f0x40_64;
        *(uint64_u *)local_108 = v64;
        v66 = 0;
        v67 = v64;
        do {
            v68 = *(float_u *)v65;
            v69 = *(float_u *)(v65 + 4);
            v70 = *(float_u *)(v65 + 8);
            if (0.0001f > v69 * v69 + v68 * v68 + v70 * v70) goto continue_b45;
            local_124 = as_u32(v69);
            local_128 = as_u32(v68);
            local_11c = 0x3f800000;
            local_120 = as_u32(v70);
            if ((uint32_t)sub_140982720(&local_148, __noarg, (void *)a1 + 16, &local_128, v69 * v1->f0x4_f32 + v68 * v1->f0x0_f32 + v70 * v1->f0x8_f32, v68 * a4->f0x0_f32 + v69 * a4->f0x4_f32 + v70 * a4->f0x8_f32, as_f32(as_u32(v69 * v33 + v68 * v35 + v70 * v34) & 0x7fffffff) * v2->f0x0_f32 + as_f32(as_u32(v69 * v31 + v68 * v30 + v70 * v32) & 0x7fffffff) * v2->f0x4_f32 + as_f32(as_u32(v69 * a3->f0x24_f32 + v68 * a3->f0x20_f32 + v70 * a3->f0x28_f32) & 0x7fffffff) * v2->f0x8_f32, &shadow_0, &local_150, local_138, local_118) == 0) {
                return 1;
            }
            v67 = *(uint64_u *)local_108;
        continue_b45:
            v66 = v66 + 1;
            v65 = v65 + 12;
            a3 = (struct s_140975b40_2 *)shadow_2;
        } while (v66 < v67);
        v40 = as_f32(shadow_0);
        v41 = local_144;
        v42 = local_140;
        v43 = as_f32(local_13c);
    }
    if ((int32_t)a1->f0x38_32 >= 1) {
        v71 = (void *)a1->f0x30_64;
        v72 = 0;
        do {
            v73 = *(float_u *)(v71 + 8);
            v74 = *(float_u *)(v71 + 4);
            v75 = *(float_u *)v71;
            v76 = v34 * v74 - v33 * v73;
            v77 = v35 * v73 - v34 * v75;
            v78 = v33 * v75 - v35 * v74;
            if (!(0.0001f > v77 * v77 + v76 * v76 + v78 * v78)) {
                v79 = (struct s_140975b40_35 *)shadow_2;
                local_124 = as_u32(v77);
                local_128 = as_u32(v76);
                local_11c = 0x3f800000;
                v80 = v79->f0x18_f32 * v78;
                v81 = v79->f0x14_f32 * v77 + v79->f0x10_f32 * v76;
                v82 = v79->f0x24_f32 * v77;
                local_120 = as_u32(v78);
                if ((uint32_t)sub_140982720(&local_148, __noarg, (void *)a1 + 16, &local_128, v77 * v1->f0x4_f32 + v76 * v1->f0x0_f32 + v78 * v1->f0x8_f32, v76 * a4->f0x0_f32 + v77 * a4->f0x4_f32 + v78 * a4->f0x8_f32, as_f32(as_u32(v81 + v80) & 0x7fffffff) * v2->f0x4_f32 + as_f32(as_u32(v33 * v77 + v35 * v76 + v34 * v78) & 0x7fffffff) * v2->f0x0_f32 + as_f32(as_u32(v82 + v79->f0x20_f32 * v76 + v79->f0x28_f32 * v78) & 0x7fffffff) * v2->f0x8_f32, &shadow_0, &local_150, local_138, local_118) == 0) {
                    return 1;
                }
            }
            v83 = (struct s_140975b40_36 *)shadow_2;
            v84 = v83->f0x10_f32;
            v85 = v74 * v83->f0x18_f32 - v73 * v83->f0x14_f32;
            v86 = v73 * v84 - v75 * v83->f0x18_f32;
            v87 = v75 * v83->f0x14_f32 - v74 * v84;
            if (!(0.0001f > v86 * v86 + v85 * v85 + v87 * v87)) {
                *(float_u *)local_108 = v85;
                *(float_u *)&local_108[4] = v86;
                local_fc = 0x3f800000;
                local_100 = as_u32(v87);
                if ((uint32_t)sub_140982720(&local_148, __noarg, (void *)a1 + 16, local_108, v85 * v1->f0x0_f32 + v86 * v1->f0x4_f32 + v87 * v1->f0x8_f32, v86 * a4->f0x4_f32 + v85 * a4->f0x0_f32 + v87 * a4->f0x8_f32, as_f32(as_u32(v86 * v83->f0x14_f32 + v85 * v84 + v87 * v83->f0x18_f32) & 0x7fffffff) * v2->f0x4_f32 + as_f32(as_u32(v85 * v35 + v86 * v33 + v87 * v34) & 0x7fffffff) * v2->f0x0_f32 + as_f32(as_u32(v86 * v83->f0x24_f32 + v85 * v83->f0x20_f32 + v87 * v83->f0x28_f32) & 0x7fffffff) * v2->f0x8_f32, &shadow_0, &local_150, local_138, local_118) == 0) {
                    return 1;
                }
                v83 = (struct s_140975b40_36 *)shadow_2;
                v84 = as_f32(local_f8);
            }
            v88 = v83->f0x24_f32;
            v89 = v83->f0x20_f32;
            v90 = v74 * v83->f0x28_f32 - v73 * v88;
            v91 = v75 * v88 - v74 * v89;
            v92 = v73 * v89 - v75 * v83->f0x28_f32;
            if (!(0.0001f > v92 * v92 + v90 * v90 + v91 * v91)) {
                v93 = v83->f0x18_f32;
                v94 = v83->f0x14_f32 * v92;
                local_dc = 0x3f800000;
                local_e4 = as_u32(v92);
                local_e8 = as_u32(v90);
                local_e0 = as_u32(v91);
                if ((uint32_t)sub_140982720(&local_148, __noarg, (void *)a1 + 16, &local_e8, v92 * v1->f0x4_f32 + v90 * v1->f0x0_f32 + v91 * v1->f0x8_f32, v90 * a4->f0x0_f32 + v92 * a4->f0x4_f32 + v91 * a4->f0x8_f32, as_f32(as_u32(v84 * v90 + v94 + v93 * v91) & 0x7fffffff) * v2->f0x4_f32 + as_f32(as_u32(v33 * v92 + v35 * v90 + v34 * v91) & 0x7fffffff) * v2->f0x0_f32 + as_f32(as_u32(v89 * v90 + v88 * v92 + v83->f0x28_f32 * v91) & 0x7fffffff) * v2->f0x8_f32, &shadow_0, &local_150, local_138, local_118) == 0) {
                    return 1;
                }
            }
            v95 = v72 + 1;
            v71 = v71 + 12;
            v72 = v95;
        } while (v72 < (int32_t)a1->f0x38_32);
        v40 = as_f32(shadow_0);
        v41 = local_144;
        v42 = local_140;
        v43 = as_f32(local_13c);
    }
    if (local_148 != 0) {
        if (v40 > a2->f0x28_f32) {
            v96 = *(float_u *)local_138;
            if (!f32_unordered(as_f32((uint32_t)v41), v96) && !f32_lessgreater(as_f32((uint32_t)v41), v96)) {
                v97 = *(float_u *)&local_138[4];
                if (!f32_unordered(as_f32((uint32_t)v42), v97) && !f32_lessgreater(as_f32((uint32_t)v42), v97)) {
                    v98 = as_f32(local_130);
                    if (!f32_unordered(v43, v98) && !f32_lessgreater(v43, v98)) goto L_b72;
                }
            }
            v99 = *(uint32_u *)&local_138[4];
            v100 = as_f32((uint32_t)((uint128_t)*(uint32_u *)local_138 ^ 0x80000000));
            v101 = local_130;
            if (f32_unordered(as_f32((uint32_t)v41), v100) || f32_lessgreater(as_f32((uint32_t)v41), v100)) goto L_b89;
            v102 = as_f32(v99 ^ 0x80000000);
            if (f32_unordered(as_f32((uint32_t)v42), v102) || f32_lessgreater(as_f32((uint32_t)v42), v102)) goto L_b89;
            v103 = as_f32(v101 ^ 0x80000000);
            if (f32_unordered(v43, v103) || f32_lessgreater(v43, v103)) goto L_b89;
        }
    L_b72:
        if (a7 == 0) {
            a2->f0x28_32 = 0;
            v104 = a4->f0x0_f32 - v1->f0x0_f32;
            v105 = a4->f0x4_f32 - v1->f0x4_f32;
            v106 = a4->f0x8_f32 - v1->f0x8_f32;
            v107 = v105 * v105 + v104 * v104 + v106 * v106;
            if (f32_unordered(v107, 1.0f) || f32_lessgreater(v107, 1.0f)) {
                if (!(1e-8f > v107)) {
                    v108 = 1.0f / f32_sqrt(v107);
                    v104 = v108 * v104;
                    v105 = v108 * v105;
                    v106 = v108 * v106;
                } else {
                    v104 = 0.0f;
                    v105 = 0.0f;
                    v106 = 0.0f;
                }
            }
            v109 = as_f32((uint32_t)v42) * as_f32((uint32_t)v42) + as_f32((uint32_t)v41) * as_f32((uint32_t)v41) + v43 * v43;
            if (f32_unordered(v109, 1.0f) || f32_lessgreater(v109, 1.0f)) {
                if (!(1e-8f > v109)) {
                    v110 = 1.0f / f32_sqrt(v109);
                    v41 = insert128(0x3f800000, as_u32(v110 * as_f32((uint32_t)v41)), 0, 32);
                    v42 = insert128(0x3f800000, as_u32(v110 * as_f32((uint32_t)v42)), 0, 32);
                    v43 = v110 * v43;
                } else {
                    v41 = 0;
                    v42 = 0;
                    v43 = 0.0f;
                }
            }
            v111 = as_f32((uint32_t)v41) - v104 * 0.05f;
            v112 = as_f32((uint32_t)v42) - v105 * 0.05f;
            v113 = v43 - v106 * 0.05f;
            v114 = v112 * v112 + v111 * v111 + v113 * v113;
            if (f32_unordered(v114, 1.0f) || f32_lessgreater(v114, 1.0f)) {
                if (1e-8f > v114) {
                    a2->f0x1c_64 = 0;
                    a2->f0x24_32 = 0;
                    return 0;
                }
                v115 = 1.0f / f32_sqrt(v114);
                v113 = v113 * v115;
                v116 = insert128(v41, as_u32(v111 * v115), 0, 32);
                v117 = insert128(v42, as_u32(v112 * v115), 0, 32);
            } else {
                v116 = insert128(v41, as_u32(v111), 0, 32);
                v117 = insert128(v42, as_u32(v112), 0, 32);
            }
            a2->f0x1c_64 = v_shuffle32x4(v116, v117, 0, 4, 1, 5);
            a2->f0x24_f32 = v113;
            return 0;
        }
    }
L_b89:
    if (v40 > a2->f0x28_f32) {
        return 1;
    }
    if (v40 >= 0.0f) {
        v118 = local_130;
        a2->f0x1c_64 = *(uint64_u *)local_138;
        a2->f0x24_32 = v118;
        a2->f0x28_f32 = v40;
        return 0;
    }
    v119 = a4->f0x0_f32 - v1->f0x0_f32;
    v120 = a4->f0x4_f32 - v1->f0x4_f32;
    v121 = a4->f0x8_f32 - v1->f0x8_f32;
    v122 = v120 * v120 + v119 * v119 + v121 * v121;
    if (f32_unordered(v122, 1.0f) || f32_lessgreater(v122, 1.0f)) {
        if (!(1e-8f > v122)) {
            v123 = 1.0f / f32_sqrt(v122);
            v119 = v123 * v119;
            v120 = v123 * v120;
            v121 = v123 * v121;
            v124 = v119;
            v125 = v120;
            v126 = v121;
        } else {
            v119 = 0.0f;
            v120 = 0.0f;
            v121 = 0.0f;
            v124 = 0.0f;
            v125 = 0.0f;
            v126 = 0.0f;
        }
    } else {
        *(float_u *)local_138 = v119;
        *(float_u *)&local_138[4] = v120;
        v124 = *(float_u *)local_138;
        v125 = v120;
        v126 = v121;
    }
    v127 = *(float_u *)&local_118[4];
    v128 = *(float_u *)local_118;
    v129 = as_f32(local_110);
    v130 = v127 * v127 + v128 * v128 + v129 * v129;
    if (f32_unordered(v130, 1.0f) || f32_lessgreater(v130, 1.0f)) {
        if (!(1e-8f > v130)) {
            v131 = 1.0f / f32_sqrt(v130);
            v128 = v131 * v128;
            v127 = v131 * v127;
            v129 = v131 * v129;
        } else {
            v128 = 0.0f;
            v127 = 0.0f;
            v129 = 0.0f;
        }
    }
    if (!(as_f32(as_u32(v40) ^ 0x80000000) > as_f32(local_150)) || !(v119 * v128 + v120 * v127 + v121 * v129 > 0.0f)) {
        a2->f0x28_32 = 0;
        a2->f0x64_32 = 1;
        a2->f0x1c_32 = as_u32(v124) ^ 0x80000000;
        a2->f0x20_32 = as_u32(v125) ^ 0x80000000;
        a2->f0x24_32 = as_u32(v126) ^ 0x80000000;
        return 0;
    }
    a2->f0x28_32 = 0x3f800000;
    return 1;
}
