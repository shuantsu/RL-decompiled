/* sub_1407638e0 @ 0x1407638e0
 * 3939 bytes, 90 blocks, 868 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140763cc5 sub_1407638e0
 *   0x140763d50 sub_140777770
 *   0x140763da1 sub_140766df0
 *   0x140763e07 sub_140766df0
 *   0x140763e4c sub_140766df0
 *   0x140763e94 sub_140766df0
 *   0x140763ed9 sub_140766df0
 *   0x140763f28 sub_140766df0
 *   0x140763f6d sub_140766df0
 *   0x140763f87 sub_1404649f0
 *   0x140763f90 sub_140417690
 *   0x140763fe7 sub_1404642e0
 *   0x140763ff8 sub_140766df0
 *   0x140764049 sub_1404642e0
 *   0x14076405a sub_140766df0
 *   0x1407640ae sub_1404642e0
 *   0x1407640bf sub_140766df0
 *   0x140764110 sub_1404642e0
 *   0x140764121 sub_140766df0
 *   0x14076417c sub_1404642e0
 *   0x14076418d sub_140766df0
 *   0x1407641de sub_1404642e0
 *   0x1407641ef sub_140766df0
 *   0x14076430c sub_14076ae70
 *   0x140764407 sub_140766df0
 *   0x1407644b2 sub_14076ae70
 *   0x1407645a4 sub_140766df0
 *   0x14076464f sub_14076ae70
 *   0x140764746 sub_140766df0
 * structure: 60 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407638e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407638e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407638e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407638e0_33 * */
    uint64_t f0x8_64; /* struct s_1407638e0_32 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint64_t f0x74_64;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[4];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[12];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[4];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[4];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint8_t _pad_0xf4[1300];
    union { uint32_t f0x608_32; float f0x608_f32; };
    union { uint32_t f0x60c_32; float f0x60c_f32; };
    union { uint32_t f0x610_32; float f0x610_f32; };
    union { uint32_t f0x614_32; float f0x614_f32; };
    union { uint32_t f0x618_32; float f0x618_f32; };
    union { uint32_t f0x61c_32; float f0x61c_f32; };
    uint8_t _pad_0x620[16];
    uint32_t f0x630_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407638e0_0) == 1588, "");

struct s_1407638e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407638e0_32) == 112, "");

struct s_1407638e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407638e0_33) == 44, "");

struct s_1404642e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407638e0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407638e0_34) == 12, "");

// 0x1407638e0 sub_1407638e0 (3939 bytes)
// likely: that there is no result (heuristic)
void sub_1407638e0(struct s_1407638e0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v28, v30, v36, v42, v57;
    uint64_t v3, v27, v29, v70, v89, v108;
    uint128_t v4, v21, v35, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v109, v110, v111, v112, v113, v114,
        v116, v117;
    bool v26;
    void *v31, *v48, *v51, *v54;
    struct s_1407638e0_33 *v32, *v118;
    int32_t v33, v34, v53, v115;
    struct s_1407638e0_34 *v49, *v52, *v55;
    int64_t v50, v56;
    uint8_t local_1e8[48];
    uint8_t local_1b8[12];
    uint32_t local_1ac;
    uint8_t local_1a8[8];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[64];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a5;
    if (a3 != -1) {
        v2 = a3;
        for (;;) {
            v3 = ((int64_t)(int32_t)v2 << 6) + *(uint64_u *)(a1->f0x8_64 + 104);
            if (a1->f0x10_64 == 0) {
                v4 = *(uint128_u *)v3;
                v5 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 5, 5));
                v6 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 2, 2, 6, 6));
                v7 = as_f32((uint32_t)v4);
                v8 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 3, 3, 7, 7));
            } else {
                v9 = *(float_u *)v3;
                v10 = *(float_u *)(v3 + 4);
                v11 = *(float_u *)(v3 + 8);
                v12 = v10 * a1->f0xc0_f32 + v9 * a1->f0xb0_f32 + v11 * a1->f0xd0_f32 + a1->f0xe0_f32 * 0.0f;
                v13 = v10 * a1->f0xc4_f32 + v9 * a1->f0xb4_f32 + v11 * a1->f0xd4_f32 + a1->f0xe4_f32 * 0.0f;
                v14 = v10 * a1->f0xc8_f32 + v9 * a1->f0xb8_f32 + v11 * a1->f0xd8_f32 + a1->f0xe8_f32 * 0.0f;
                v15 = v13 * v13 + v12 * v12 + v14 * v14;
                if (!(v15 > 0.0f)) {
                    v7 = 0.0f;
                    v5 = 0.0f;
                    v6 = 0.0f;
                } else {
                    v16 = 1.0f / f32_sqrt(v15);
                    v7 = v12 * v16;
                    v5 = v13 * v16;
                    v6 = v14 * v16;
                }
                if (0.0f > a1->f0xf0_f32) {
                    v5 = v5 * -1.0f;
                    v7 = v7 * -1.0f;
                    v6 = v6 * -1.0f;
                }
                v17 = *(float_u *)(v3 + 12);
                v18 = v17 * v9;
                v19 = v17 * v10;
                v20 = v17 * v11;
                v8 = (v19 * a1->f0x34_f32 + v18 * a1->f0x24_f32 + v20 * a1->f0x44_f32 + a1->f0x54_f32) * v5 + (v19 * a1->f0x30_f32 + v18 * a1->f0x20_f32 + v20 * a1->f0x40_f32 + a1->f0x50_f32) * v7 + (v19 * a1->f0x38_f32 + v18 * a1->f0x28_f32 + v20 * a1->f0x48_f32 + a1->f0x58_f32) * v6;
            }
            v21 = (uint128_t)as_u32(a1->f0x60_f32 * 1.1f * v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v22 = v7 * a1->f0x614_f32 + v5 * a1->f0x618_f32 + v6 * a1->f0x61c_f32 - v8;
            v23 = v5 * a1->f0x60c_f32 + v7 * a1->f0x608_f32 + v6 * a1->f0x610_f32 - v8;
            v24 = as_f32((uint32_t)v21) + as_f32((uint32_t)((uint128_t)as_u32(a1->f0x64_f32 * 1.1f * v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + as_f32((uint32_t)((uint128_t)as_u32(a1->f0x68_f32 * 1.1f * v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            if (v24 >= v22) {
                *(uint32_u *)local_1a8 = 1;
            } else {
                *(uint32_u *)local_1a8 = 0;
                if (v24 >= v23) {
                    *(uint32_u *)local_1a8 = 1;
                }
            }
            v25 = as_f32((uint32_t)(insert128(v21, as_u32(v24), 0, 32) ^ 0x80000000));
            if (v22 >= v25) {
                *(uint32_u *)&local_1a8[4] = 1;
            } else {
                *(uint32_u *)&local_1a8[4] = 0;
                if (v23 >= v25) {
                    *(uint32_u *)&local_1a8[4] = 1;
                }
            }
            v26 = v22 >= v23;
            v27 = (uint64_t)v26 << 2;
            if (*(uint32_u *)(local_1e8 + v27 + 64) != 0) {
                if (!(v22 >= v23)) {
                    if (v1 == 0) {
                        v28 = 0;
                    } else if (*(uint8_t *)(v3 + 54) == 0) {
                        v28 = 1;
                    } else if ((*(uint8_t *)(v3 + 55) & 0x21) == 0) {
                        v28 = 0;
                    } else {
                        v28 = 1;
                    }
                } else if (v1 != 0) {
                    v28 = 1;
                } else if (*(uint8_t *)(v3 + 54) <= (uint8_t)v1) {
                    v28 = 0;
                } else if ((*(uint8_t *)(v3 + 55) & 0x21) != 0) {
                    v28 = 0;
                } else {
                    v28 = 1;
                }
                sub_1407638e0(a1, v2, *(uint32_u *)(v3 + v27 + 36), v26, v28) /* likely */;
            }
            v29 = (uint64_t)(1 - (uint32_t)v26) << 2;
            if (*(uint32_u *)(local_1e8 + v29 + 64) == 0) {
                return;
            }
            v30 = *(uint32_u *)(v3 + v29 + 36);
            if (v26) {
                if (v1 == 0) goto continue_b39;
                if (*(uint8_t *)(v3 + 54) != 0 && (*(uint8_t *)(v3 + 55) & 0x21) == 0) {
                    v1 = 0;
                    goto continue_b39;
                }
            } else if (v1 == 0) {
                if (*(uint8_t *)(v3 + 54) <= (uint8_t)v1) {
                    v1 = 0;
                    goto continue_b39;
                }
                if ((*(uint8_t *)(v3 + 55) & 0x21) != 0) {
                    v1 = 0;
                    goto continue_b39;
                }
                v1 = 1;
                goto continue_b39;
            }
            v1 = 1;
        continue_b39:
            if (v30 != -1) {
                v2 = v30;
            } else {
                break;
            }
        }
        a2 = v2;
    }
    if (v1 != 0) {
        return;
    }
    v31 = (void *)(((int64_t)(int32_t)a2 << 6) + *(uint64_u *)(a1->f0x8_64 + 104));
    if (*(uint32_u *)(v31 + 48) == -1) {
        return;
    }
    sub_140777770(a1, v31);
    v32 = (struct s_1407638e0_33 *)a1->f0x0_64;
    a1->f0x9c_32 = 0xbf800000;
    a1->f0xa0_32 = v32->f0x28_32;
    a1->f0x74_64 = 0;
    a1->f0x7c_32 = v1;
    if ((int32_t)a1->f0x70_32 >= 1) {
        v33 = 0;
        do {
            if ((uint32_t)sub_140766df0(a1, (void *)a1 + (((int64_t)v33 + 16) << 4)) == 0) {
                return;
            }
            v34 = v33 + 1;
            v33 = v34;
        } while (v33 < (int32_t)a1->f0x70_32);
    }
    if (a1->f0x10_64 != 0) {
        sub_1404649f0((void *)a1 + 32, local_108);
        v35 = sub_140417690((void *)a1 + 32);
        v36 = a1->f0x88_32;
        *(uint64_u *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[8] = 0xbf800000;
        local_1ac = v_fconvert64to32x2(insert128(0x3fb999999999999a, as_u64(0.1 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v36))), 0, 64));
        if ((uint32_t)sub_140766df0(a1, sub_1404642e0(local_1b8, &local_198, (void *)a1 + 32, v35, local_108)) == 0) {
            return;
        }
        v37 = v_fconvert32to64x2((uint64_t)a1->f0x94_32);
        *(uint64_u *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[8] = 0x3f800000;
        local_1ac = v_fconvert64to32x2(insert128(v37, as_u64(as_f64((uint64_t)v37) + 0.1), 0, 64));
        if ((uint32_t)sub_140766df0(a1, sub_1404642e0(local_1b8, &local_198, (void *)a1 + 32, v35, local_108)) == 0) {
            return;
        }
        v38 = v_fconvert32to64x2((uint64_t)a1->f0x80_32);
        *(uint32_u *)local_1b8 = 0xbf800000;
        *(uint64_u *)&local_1b8[4] = 0;
        local_1ac = v_fconvert64to32x2(insert128(0x3fb999999999999a, as_u64(0.1 - as_f64((uint64_t)v38)), 0, 64));
        if ((uint32_t)sub_140766df0(a1, sub_1404642e0(local_1b8, &local_198, (void *)a1 + 32, v35, local_108)) == 0) {
            return;
        }
        v39 = v_fconvert32to64x2((uint64_t)a1->f0x8c_32);
        *(uint64_u *)local_1b8 = 0x3f800000;
        *(uint32_u *)&local_1b8[8] = 0;
        local_1ac = v_fconvert64to32x2(insert128(v39, as_u64(as_f64((uint64_t)v39) - 0.1), 0, 64));
        if ((uint32_t)sub_140766df0(a1, sub_1404642e0(local_1b8, &local_198, (void *)a1 + 32, v35, local_108)) == 0) {
            return;
        }
        v40 = v_fconvert32to64x2((uint64_t)a1->f0x84_32);
        *(uint32_u *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[4] = 0xbf800000;
        *(uint32_u *)&local_1b8[8] = 0;
        local_1ac = v_fconvert64to32x2(insert128(0x3fb999999999999a, as_u64(0.1 - as_f64((uint64_t)v40)), 0, 64));
        if ((uint32_t)sub_140766df0(a1, sub_1404642e0(local_1b8, &local_198, (void *)a1 + 32, v35, local_108)) == 0) {
            return;
        }
        v41 = v_fconvert32to64x2((uint64_t)a1->f0x90_32);
        *(uint32_u *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[4] = 0x3f800000;
        local_1ac = v_fconvert64to32x2(insert128(v41, as_u64(as_f64((uint64_t)v41) - 0.1), 0, 64));
        if ((uint32_t)sub_140766df0(a1, sub_1404642e0(local_1b8, &local_198, (void *)a1 + 32, v35, local_108)) == 0) {
            return;
        }
    } else {
        v42 = a1->f0x88_32;
        *(uint64_u *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[8] = 0xbf800000;
        local_1ac = v_fconvert64to32x2(insert128(0x3fb999999999999a, as_u64(0.1 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v42))), 0, 64));
        if ((uint32_t)sub_140766df0(a1, local_1b8) == 0) {
            return;
        }
        v43 = v_fconvert32to64x2((uint64_t)a1->f0x94_32);
        *(uint64_u *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[8] = 0x3f800000;
        local_1ac = v_fconvert64to32x2(insert128(v43, as_u64(as_f64((uint64_t)v43) + 0.1), 0, 64));
        if ((uint32_t)sub_140766df0(a1, local_1b8) == 0) {
            return;
        }
        v44 = v_fconvert32to64x2((uint64_t)a1->f0x80_32);
        *(uint32_u *)local_1b8 = 0xbf800000;
        *(uint64_u *)&local_1b8[4] = 0;
        local_1ac = v_fconvert64to32x2(insert128(0x3fb999999999999a, as_u64(0.1 - as_f64((uint64_t)v44)), 0, 64));
        if ((uint32_t)sub_140766df0(a1, local_1b8) == 0) {
            return;
        }
        v45 = v_fconvert32to64x2((uint64_t)a1->f0x8c_32);
        *(uint64_u *)local_1b8 = 0x3f800000;
        *(uint32_u *)&local_1b8[8] = 0;
        local_1ac = v_fconvert64to32x2(insert128(v45, as_u64(as_f64((uint64_t)v45) - 0.1), 0, 64));
        if ((uint32_t)sub_140766df0(a1, local_1b8) == 0) {
            return;
        }
        v46 = v_fconvert32to64x2((uint64_t)a1->f0x84_32);
        *(uint32_u *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[4] = 0xbf800000;
        *(uint32_u *)&local_1b8[8] = 0;
        local_1ac = v_fconvert64to32x2(insert128(0x3fb999999999999a, as_u64(0.1 - as_f64((uint64_t)v46)), 0, 64));
        if ((uint32_t)sub_140766df0(a1, local_1b8) == 0) {
            return;
        }
        v47 = v_fconvert32to64x2((uint64_t)a1->f0x90_32);
        *(uint32_u *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[4] = 0x3f800000;
        local_1ac = v_fconvert64to32x2(insert128(v47, as_u64(as_f64((uint64_t)v47) - 0.1), 0, 64));
        if ((uint32_t)sub_140766df0(a1, local_1b8) == 0) {
            return;
        }
    }
    shadow_2 = 0;
    if ((int32_t)a1->f0x70_32 >= 1) {
        v48 = (void *)a1 + 1280;
        *(ptr_u *)local_1a8 = v48;
        v49 = (void *)a1 + 256;
        v50 = 0;
        v51 = v48;
        v52 = v49;
        v53 = 0;
        do {
            if (v50 < 1) goto continue_b82;
            v54 = v48;
            v55 = v49;
            v56 = 0;
            do {
                v57 = *(uint32_u *)v51 | *(uint32_u *)v54;
                if ((uint8_t)(v57 & 3) == 3) {
                    v58 = v52->f0x4_f32;
                    v59 = v52->f0x8_f32;
                    v60 = v55->f0x4_f32;
                    v61 = v55->f0x8_f32;
                    v62 = v52->f0x0_f32 * 0.0f;
                    v63 = v55->f0x0_f32 * 0.0f;
                    if ((v59 * 0.0f - v58 * 0.0f) * (v61 * 0.0f - v60 * 0.0f) + (v62 - v59) * (v63 - v61) + (v58 - v62) * (v60 - v63) > 0.001f) {
                        sub_14076ae70(&local_178, &local_188, v52, v55);
                        v64 = as_f32(local_180);
                        v65 = as_f32(local_184);
                        v66 = as_f32(local_188) * 0.0f;
                        v67 = v66 - v64;
                        v68 = v65 - v66;
                        v69 = v64 * 0.0f - v65 * 0.0f;
                        v70 = v52->f0x0_64;
                        v71 = 1.0f / f32_sqrt(v69 * v69 + v67 * v67 + v68 * v68);
                        v72 = v71 * v69;
                        v73 = v71 * v67;
                        v74 = v71 * v68;
                        if (0.0f > v73 * as_f32((uint32_t)(v70 >> 32)) + v72 * as_f32((uint32_t)v70) + v74 * v52->f0x8_f32) {
                            v73 = v73 * -1.0f;
                            v72 = v72 * -1.0f;
                            v74 = v74 * -1.0f;
                        }
                        local_124 = as_u32(v73);
                        v75 = v73 * as_f32(local_174);
                        local_128 = as_u32(v72);
                        v76 = v72 * as_f32(local_178);
                        local_120 = as_u32(v74);
                        local_11c = as_u32(v75 + v76 + v74 * as_f32(local_170));
                        if ((uint32_t)sub_140766df0(a1, &local_128) == 0) {
                            return;
                        }
                    }
                }
                if ((uint8_t)(v57 & 0xc) == 12) {
                    v77 = v52->f0x8_f32;
                    v78 = v52->f0x0_f32;
                    v79 = v55->f0x8_f32;
                    v80 = v55->f0x0_f32;
                    v81 = v52->f0x4_f32 * 0.0f;
                    v82 = v55->f0x4_f32 * 0.0f;
                    if ((v78 * 0.0f - v77 * 0.0f) * (v80 * 0.0f - v79 * 0.0f) + (v77 - v81) * (v79 - v82) + (v81 - v78) * (v82 - v80) > 0.001f) {
                        sub_14076ae70(&local_158, &local_168, v52, v55);
                        v83 = as_f32(local_168);
                        v84 = as_f32(local_160);
                        v85 = as_f32(local_164) * 0.0f;
                        v86 = v84 - v85;
                        v87 = v85 - v83;
                        v88 = v83 * 0.0f - v84 * 0.0f;
                        v89 = v52->f0x0_64;
                        v90 = 1.0f / f32_sqrt(v86 * v86 + v88 * v88 + v87 * v87);
                        v91 = v90 * v86;
                        v92 = v90 * v88;
                        v93 = v90 * v87;
                        if (0.0f > v92 * as_f32((uint32_t)(v89 >> 32)) + v91 * as_f32((uint32_t)v89) + v93 * v52->f0x8_f32) {
                            v92 = v92 * -1.0f;
                            v91 = v91 * -1.0f;
                            v93 = v93 * -1.0f;
                        }
                        local_114 = as_u32(v92);
                        v94 = v92 * as_f32(local_154);
                        local_118 = as_u32(v91);
                        v95 = v91 * as_f32(local_158);
                        local_110 = as_u32(v93);
                        local_10c = as_u32(v94 + v95 + v93 * as_f32(local_150));
                        if ((uint32_t)sub_140766df0(a1, &local_118) == 0) {
                            return;
                        }
                    }
                }
                if ((uint8_t)(v57 & 0x30) != 48) goto continue_140764753;
                v96 = v52->f0x4_f32;
                v97 = v55->f0x4_f32;
                v98 = v52->f0x0_f32;
                v99 = v55->f0x0_f32;
                v100 = v52->f0x8_f32 * 0.0f;
                v101 = v55->f0x8_f32 * 0.0f;
                if (!((v100 - v96) * (v101 - v97) + (v98 - v100) * (v99 - v101) + (v96 * 0.0f - v98 * 0.0f) * (v97 * 0.0f - v99 * 0.0f) > 0.001f)) goto continue_140764753;
                sub_14076ae70(&local_138, &local_148, v52, v55);
                v102 = as_f32(local_148);
                v103 = as_f32(local_144);
                v104 = as_f32(local_140) * 0.0f;
                v105 = v102 - v104;
                v106 = v104 - v103;
                v107 = v103 * 0.0f - v102 * 0.0f;
                v108 = v52->f0x0_64;
                v109 = 1.0f / f32_sqrt(v105 * v105 + v106 * v106 + v107 * v107);
                v110 = v109 * v106;
                v111 = v109 * v105;
                v112 = v109 * v107;
                if (0.0f > v111 * as_f32((uint32_t)(v108 >> 32)) + v110 * as_f32((uint32_t)v108) + v112 * v52->f0x8_f32) {
                    v111 = v111 * -1.0f;
                    v110 = v110 * -1.0f;
                    v112 = v112 * -1.0f;
                }
                local_194 = as_u32(v111);
                v113 = v111 * as_f32(local_134);
                local_198 = as_u32(v110);
                v114 = v110 * as_f32(local_138);
                local_190 = as_u32(v112);
                local_18c = as_u32(v113 + v114 + v112 * as_f32(local_130));
                if ((uint32_t)sub_140766df0(a1, &local_198) == 0) {
                    return;
                }
            continue_140764753:
                v51 = *(ptr_u *)local_1a8;
                v56 = v56 + 1;
                v54 = v54 + 4;
                v55 = (void *)v55 + 16;
            } while (v56 < v50);
            v53 = shadow_2;
        continue_b82:
            v115 = v53 + 1;
            v51 = v51 + 4;
            shadow_2 = v115;
            *(ptr_u *)local_1a8 = v51;
            v50 = v50 + 1;
            v52 = (void *)v52 + 16;
            v53 = v115;
        } while (v53 < (int32_t)a1->f0x70_32);
    }
    v116 = a1->f0x9c_f32;
    if (!(v116 > -1.0f)) {
        return;
    }
    v117 = a1->f0xa0_f32;
    if (!(v117 > v116) || !(v117 > 0.0f)) {
        return;
    }
    *(float_u *)(a1->f0x0_64 + 40) = v116;
    v118 = (struct s_1407638e0_33 *)a1->f0x0_64;
    v118->f0x1c_64 = a1->f0x74_64;
    v118->f0x24_32 = a1->f0x7c_32;
    *(uint64_u *)(a1->f0x0_64 + 8) = a1->f0x10_64;
    a1->f0x630_32 = 1;
    return;
}
