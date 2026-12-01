/* sub_140974fa0 @ 0x140974fa0
 * 2968 bytes, 61 blocks, 656 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140975258 sub_140381d10
 *   0x140975551 sub_14096b540
 *   0x140975855 sub_140372d00
 *   0x140975adf sub_140372d00
 * structure: 26 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140974fa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140974fa0_2 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140974fa0_2) == 60, "");

struct s_140974fa0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint64_t f0x1c_64;
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[56];
            uint32_t f0x64_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140974fa0_1) == 104, "");

struct s_140974fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140974fa0_0) == 76, "");

struct s_140974fa0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140974fa0_32) == 12, "");

struct s_140974fa0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140974fa0_33) == 12, "");

struct s_140974fa0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140974fa0_34) == 12, "");

// 0x140974fa0 sub_140974fa0 (2968 bytes)
// likely: the result (heuristic)
int32_t sub_140974fa0(struct s_140974fa0_0 *a1, struct s_140974fa0_1 *a2, struct s_140974fa0_2 *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_140974fa0_32 *v1;
    struct s_140974fa0_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v75, v76, v77, v78, v79, v82, v83, v84, v85, v86,
        v87, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102;
    struct s_140974fa0_34 *v23;
    uint32_t v35, v39;
    uint128_t v73, v74, v80, v81, v88, v95;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint8_t local_190[8];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140974fa0_32 *)a6;
    v2 = (struct s_140974fa0_33 *)a5;
    v3 = v1->f0x0_f32 - a3->f0x30_f32;
    v4 = v1->f0x4_f32 - a3->f0x34_f32;
    v5 = v2->f0x0_f32 - a3->f0x30_f32;
    v6 = v1->f0x8_f32 - a3->f0x38_f32;
    v7 = a3->f0x4_f32;
    v8 = a3->f0x0_f32;
    v9 = a3->f0x14_f32;
    v10 = a3->f0x10_f32;
    v11 = a3->f0x20_f32;
    v12 = a3->f0x18_f32 * v6;
    *(float_u *)local_1a8 = v7 * v4 + v8 * v3 + a3->f0x8_f32 * v6;
    v13 = v2->f0x8_f32 - a3->f0x38_f32;
    v14 = a3->f0x28_f32 * v6;
    *(float_u *)&local_1a8[4] = v9 * v4 + v10 * v3 + v12;
    v15 = v2->f0x4_f32 - a3->f0x34_f32;
    v16 = a3->f0x8_f32 * v13;
    local_1a0 = as_u32(a3->f0x24_f32 * v4 + v11 * v3 + v14);
    v17 = a3->f0x18_f32 * v13;
    local_188 = as_u32(v7 * v15 + v8 * v5 + v16);
    v18 = a3->f0x24_f32 * v15;
    local_184 = as_u32(v9 * v15 + v10 * v5 + v17);
    v19 = a4 * 0.5f;
    v20 = v19 * a1->f0x40_f32;
    v21 = v19 * a1->f0x44_f32;
    v22 = v19 * a1->f0x48_f32;
    v23 = (struct s_140974fa0_34 *)a7;
    local_180 = as_u32(v18 + v11 * v5 + a3->f0x28_f32 * v13);
    v24 = v23->f0x0_f32;
    if (!f32_unordered(v24, 0.0f) && !f32_lessgreater(v24, 0.0f)) {
        v25 = v23->f0x4_f32;
        if (!f32_unordered(v25, 0.0f) && !f32_lessgreater(v25, 0.0f)) {
            v26 = v23->f0x8_f32;
            if (!f32_unordered(v26, 0.0f) && !f32_lessgreater(v26, 0.0f)) {
                local_14c = as_u32(v20);
                local_148 = as_u32(v21);
                local_158 = as_u32(v20) ^ 0x80000000;
                local_144 = as_u32(v22);
                local_140 = 1;
                *(uint64_u *)local_178 = 0;
                local_154 = as_u32(v21) ^ 0x80000000;
                local_150 = as_u32(v22) ^ 0x80000000;
                local_170 = 0;
                if ((uint32_t)sub_140381d10(&local_158, local_1a8, &local_188, local_178, local_198, &local_168, &shadow_3) == 0) {
                    return 1;
                }
                v27 = *(float_u *)local_198;
                v28 = *(float_u *)&local_198[4];
                v29 = *(float_u *)local_190;
                v30 = as_f32(local_164);
                v31 = as_f32(local_160);
                v32 = v27 * a3->f0x8_f32 + v28 * a3->f0x18_f32 + v29 * a3->f0x28_f32 + a3->f0x38_f32;
                a2->f0x10_64 = ((uint64_t)as_u32(v27 * a3->f0x4_f32 + v28 * a3->f0x14_f32 + v29 * a3->f0x24_f32 + a3->f0x34_f32) << 32) | as_u32(v27 * a3->f0x0_f32 + v28 * a3->f0x10_f32 + v29 * a3->f0x20_f32 + a3->f0x30_f32);
                a2->f0x18_f32 = v32;
                v33 = as_f32(local_168);
                v34 = v33 * a3->f0x8_f32 + v30 * a3->f0x18_f32 + v31 * a3->f0x28_f32 + a3->f0x38_f32 * 0.0f;
                v35 = shadow_3;
                a2->f0x1c_64 = ((uint64_t)as_u32(v33 * a3->f0x4_f32 + v30 * a3->f0x14_f32 + v31 * a3->f0x24_f32 + a3->f0x34_f32 * 0.0f) << 32) | as_u32(v33 * a3->f0x0_f32 + v30 * a3->f0x10_f32 + v31 * a3->f0x20_f32 + a3->f0x30_f32 * 0.0f);
                a2->f0x28_32 = v35;
                a2->f0x24_f32 = v34;
                return 0;
            }
        }
    }
    v36 = a3->f0x8_f32;
    v37 = a3->f0x24_f32;
    v38 = a3->f0x28_f32;
    v39 = local_1a0;
    v40 = a3->f0x18_f32;
    v41 = a3->f0x14_f32;
    local_138 = *(uint64_u *)local_1a8;
    local_130 = v39;
    v42 = v10 * 0.0f;
    v43 = v7 * 0.0f;
    v44 = v36 * 0.0f;
    shadow_3 = 0xff7fc99e;
    v45 = v37 * 0.0f;
    *(uint32_u *)&a6 = 0x7f7fc99e;
    v46 = v38 * 0.0f;
    *(uint64_u *)local_178 = 0;
    v47 = v8 * 0.0f;
    local_170 = 0;
    v48 = v40 * 0.0f;
    *(uint64_u *)local_198 = 0;
    v49 = v41 * 0.0f;
    *(uint64_u *)local_190 = 0;
    local_c8 = as_u32(v20);
    local_12c = as_u32(v8 + v43 + v44);
    v50 = v11 * 0.0f;
    local_c4 = as_u32(v21);
    v51 = v47 + v43 + a3->f0x8_f32;
    local_c0 = as_u32(v22);
    local_114 = as_u32(v51);
    local_120 = as_u32(v7 + v47 + v44);
    local_124 = as_u32(v11 + v45 + v46);
    v52 = a3->f0x14_f32 + v42;
    local_128 = as_u32(v10 + v49 + v48);
    local_100 = v23->f0x8_32;
    v53 = v42 + v49 + a3->f0x18_f32;
    local_11c = as_u32(v52 + v48);
    v54 = a3->f0x24_f32 + v50;
    local_110 = as_u32(v53);
    v55 = v50 + v45 + a3->f0x28_f32;
    local_118 = as_u32(v54 + v46);
    local_108 = v23->f0x0_32;
    local_104 = v23->f0x4_32;
    local_f8 = u128(0x3f80000000000000, 0x0);
    local_e8 = u128(0x3f80000000000000, 0x0);
    local_d8 = u128(0x3f80000000000000, 0x0);
    local_10c = as_u32(v55);
    if ((uint32_t)sub_14096b540(local_198, &local_138, &local_f8, local_1a8, &local_188, &shadow_3, &a6, local_178, &local_168) == 0) {
        return 1;
    }
    v56 = as_f32(shadow_3);
    v57 = as_f32(local_170);
    v58 = *(float_u *)&local_178[4];
    v59 = *(float_u *)local_178;
    if (*(uint32_u *)local_198 != 0) {
        v60 = *(float_u *)&local_190[4];
        v61 = *(float_u *)local_190;
        v62 = *(float_u *)&local_198[4];
        if (v56 > a2->f0x28_f32) {
            if (!f32_unordered(v62, v59) && !f32_lessgreater(v62, v59) && !f32_unordered(v61, v58) && !f32_lessgreater(v61, v58)) {
                if (!f32_unordered(v60, v57) && !f32_lessgreater(v60, v57)) goto L_b23;
            }
            v63 = as_f32((uint32_t)((uint128_t)as_u32(v59) ^ 0x80000000));
            if (f32_unordered(v62, v63) || f32_lessgreater(v62, v63)) goto L_b40;
            v64 = as_f32(as_u32(v58) ^ 0x80000000);
            if (f32_unordered(v61, v64) || f32_lessgreater(v61, v64)) goto L_b40;
            v65 = as_f32(as_u32(v57) ^ 0x80000000);
            if (f32_unordered(v60, v65) || f32_lessgreater(v60, v65)) goto L_b40;
        }
    L_b23:
        if (a8 == 0) {
            v66 = as_f32(local_188) - *(float_u *)local_1a8;
            v67 = as_f32(local_184) - *(float_u *)&local_1a8[4];
            v68 = as_f32(local_180) - as_f32(local_1a0);
            a2->f0x28_32 = 0;
            v69 = v67 * v67 + v66 * v66 + v68 * v68;
            if (f32_unordered(v69, 1.0f) || f32_lessgreater(v69, 1.0f)) {
                if (!(1e-8f > v69)) {
                    v70 = 1.0f / f32_sqrt(v69);
                    v66 = v70 * v66;
                    v67 = v70 * v67;
                    v68 = v70 * v68;
                } else {
                    v66 = 0.0f;
                    v67 = 0.0f;
                    v68 = 0.0f;
                }
            }
            v71 = v61 * v61 + v62 * v62 + v60 * v60;
            if (f32_unordered(v71, 1.0f) || f32_lessgreater(v71, 1.0f)) {
                if (!(1e-8f > v71)) {
                    v72 = 1.0f / f32_sqrt(v71);
                    v73 = (uint128_t)as_u32(v62 * v72);
                    v74 = (uint128_t)as_u32(v61 * v72);
                    v60 = v60 * v72;
                } else {
                    v73 = 0;
                    v74 = 0;
                    v60 = 0.0f;
                }
            } else {
                v73 = (uint128_t)as_u32(v62);
                v74 = (uint128_t)as_u32(v61);
            }
            v75 = as_f32((uint32_t)v73) - v66 * 0.05f;
            v76 = as_f32((uint32_t)v74) - v67 * 0.05f;
            v77 = v60 - v68 * 0.05f;
            v78 = v76 * v76 + v75 * v75 + v77 * v77;
            if (f32_unordered(v78, 1.0f) || f32_lessgreater(v78, 1.0f)) {
                if (1e-8f > v78) {
                    a2->f0x1c_64 = 0;
                    a2->f0x24_32 = 0;
                    return 0;
                }
                v79 = 1.0f / f32_sqrt(v78);
                v77 = v77 * v79;
                v80 = insert128(v73, as_u32(v75 * v79), 0, 32);
                v81 = insert128(v74, as_u32(v76 * v79), 0, 32);
            } else {
                v80 = insert128(v73, as_u32(v75), 0, 32);
                v81 = insert128(v74, as_u32(v76), 0, 32);
            }
            a2->f0x1c_64 = v_shuffle32x4(v80, v81, 0, 4, 1, 5);
            a2->f0x24_f32 = v77;
            return 0;
        }
    }
L_b40:
    if (v56 > a2->f0x28_f32) {
        return 1;
    }
    if (!(v56 >= 0.0f)) {
        v82 = as_f32(local_188) - *(float_u *)local_1a8;
        v83 = as_f32(local_184) - *(float_u *)&local_1a8[4];
        v84 = as_f32(local_180) - as_f32(local_1a0);
        v85 = v83 * v83 + v82 * v82 + v84 * v84;
        if (f32_unordered(v85, 1.0f) || f32_lessgreater(v85, 1.0f)) {
            if (!(1e-8f > v85)) {
                v86 = 1.0f / f32_sqrt(v85);
                v82 = v82 * v86;
                v83 = v83 * v86;
                v84 = v84 * v86;
                v87 = v82;
                v88 = (uint128_t)as_u32(v83);
                v89 = v84;
            } else {
                v83 = 0.0f;
                v82 = 0.0f;
                v84 = 0.0f;
                v87 = 0.0f;
                v88 = 0;
                v89 = 0.0f;
            }
        } else {
            *(float_u *)local_198 = v82;
            *(float_u *)&local_198[4] = v83;
            v87 = *(float_u *)local_198;
            v88 = ((uint128_t)as_u32(v83) << 96) | (((uint128_t)as_u32(v83) << 64) | (((uint64_t)as_u32(v83) << 32) | as_u32(v83)));
            v89 = v84;
        }
        v90 = as_f32(local_164);
        v91 = as_f32(local_168);
        v92 = as_f32(local_160);
        v93 = v90 * v90 + v91 * v91 + v92 * v92;
        if (f32_unordered(v93, 1.0f) || f32_lessgreater(v93, 1.0f)) {
            if (!(1e-8f > v93)) {
                v94 = 1.0f / f32_sqrt(v93);
                v90 = v90 * v94;
                v91 = v91 * v94;
                v92 = v92 * v94;
            } else {
                v90 = 0.0f;
                v91 = 0.0f;
                v92 = 0.0f;
            }
        }
        if (as_f32(as_u32(v56) ^ 0x80000000) > as_f32((uint32_t)a6) && v83 * v90 + v82 * v91 + v92 * v84 > 0.0f) {
            a2->f0x28_32 = 0x3f800000;
            return 1;
        }
        a2->f0x28_32 = 0;
        a2->f0x64_32 = 1;
        v95 = v88 ^ 0x80000000;
        v96 = as_f32(as_u32(v87) ^ 0x80000000);
        v97 = as_f32(as_u32(v89) ^ 0x80000000);
        v98 = v96 * a3->f0x8_f32 + as_f32((uint32_t)v95) * a3->f0x18_f32 + v97 * a3->f0x28_f32 + a3->f0x38_f32 * 0.0f;
        a2->f0x1c_64 = v_shuffle32x4(insert128(v95, as_u32(as_f32((uint32_t)v95) * a3->f0x10_f32 + v96 * a3->f0x0_f32 + v97 * a3->f0x20_f32 + a3->f0x30_f32 * 0.0f), 0, 32), insert128(v95, as_u32(as_f32((uint32_t)v95) * a3->f0x14_f32 + v96 * a3->f0x4_f32 + v97 * a3->f0x24_f32 + a3->f0x34_f32 * 0.0f), 0, 32), 0, 4, 1, 5);
        a2->f0x24_f32 = v98;
        sub_140372d00((void *)a2 + 28, 1e-8f);
    } else {
        v99 = v58 * a3->f0x18_f32 + v59 * a3->f0x8_f32 + v57 * a3->f0x28_f32 + a3->f0x38_f32 * 0.0f;
        a2->f0x1c_64 = ((uint64_t)as_u32(v58 * a3->f0x14_f32 + v59 * a3->f0x4_f32 + v57 * a3->f0x24_f32 + a3->f0x34_f32 * 0.0f) << 32) | as_u32(v59 * a3->f0x0_f32 + v58 * a3->f0x10_f32 + v57 * a3->f0x20_f32 + a3->f0x30_f32 * 0.0f);
        a2->f0x24_f32 = v99;
        sub_140372d00((void *)a2 + 28, 1e-8f);
        a2->f0x28_f32 = v56;
    }
    v100 = a2->f0x28_f32;
    v101 = (v2->f0x4_f32 - v1->f0x4_f32) * v100 + v1->f0x4_f32;
    v102 = (v2->f0x8_f32 - v1->f0x8_f32) * v100 + v1->f0x8_f32;
    a2->f0x10_f32 = (v2->f0x0_f32 - v1->f0x0_f32) * v100 + v1->f0x0_f32;
    a2->f0x14_f32 = v101;
    a2->f0x18_f32 = v102;
    return 0;
}
