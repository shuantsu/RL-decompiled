/* sub_140764850 @ 0x140764850
 * 3627 bytes, 71 blocks, 803 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140764bc0 sub_140764850
 *   0x140764c42 sub_140777770
 *   0x140764c74 sub_140766f50
 *   0x140764cd5 sub_140766f50
 *   0x140764d16 sub_140766f50
 *   0x140764d5a sub_140766f50
 *   0x140764d9c sub_140766f50
 *   0x140764de5 sub_140766f50
 *   0x140764e27 sub_140766f50
 *   0x140764e41 sub_1404649f0
 *   0x140764e4a sub_140417690
 *   0x140764e9d sub_1404642e0
 *   0x140764eae sub_140766f50
 *   0x140764efb sub_1404642e0
 *   0x140764f0c sub_140766f50
 *   0x140764f5c sub_1404642e0
 *   0x140764f6d sub_140766f50
 *   0x140764fbb sub_1404642e0
 *   0x140764fcc sub_140766f50
 *   0x140765021 sub_1404642e0
 *   0x140765032 sub_140766f50
 *   0x140765080 sub_1404642e0
 *   0x140765091 sub_140766f50
 *   0x14076519c sub_14076ae70
 *   0x140765296 sub_140766f50
 *   0x140765341 sub_14076ae70
 *   0x140765433 sub_140766f50
 *   0x1407654d4 sub_14076ae70
 *   0x1407655cb sub_140766f50
 * structure: 45 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140764850(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407638e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140764850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140764850_32 * */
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
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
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
    uint8_t _pad_0xf4[1292];
    uint64_t f0x600_64; /* pointer */
    union { uint32_t f0x608_32; float f0x608_f32; };
    union { uint32_t f0x60c_32; float f0x60c_f32; };
    union { uint32_t f0x610_32; float f0x610_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140764850_0) == 1556, "");

struct s_140764850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140764850_32) == 112, "");

struct s_1404642e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140764850_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140764850_33) == 12, "");

// 0x140764850 sub_140764850 (3627 bytes)
// likely: the result (heuristic)
int32_t sub_140764850(struct s_140764850_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v29, v31, v37, v43, v58;
    uint64_t v4, v11, v27, v28, v30, v34, v71, v90, v109;
    void *v5, *v32, *v49, *v52, *v55;
    uint128_t v6, v24, v36, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48;
    float v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v110, v111, v112, v113, v114, v115;
    int32_t v33, v35, v54, v116;
    struct s_140764850_33 *v50, *v53, *v56;
    int64_t v51, v57;
    uint8_t local_1c8[12];
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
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

    v1 = a4;
    shadow_2 = 1;
    if (a3 == -1) {
        v2 = 1;
    } else {
        v3 = a3;
        v2 = 1;
        for (;;) {
            v4 = (int64_t)(int32_t)v3 << 6;
            v5 = *(ptr_u *)(a1->f0x8_64 + 104);
            if (a1->f0x10_64 == 0) {
                v6 = *(uint128_u *)(v5 + v4);
                v7 = as_f32((uint32_t)v6);
                v8 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 5, 5));
                v9 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 2, 2, 6, 6));
                v10 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7));
            } else {
                v11 = v4 + (uint64_t)v5;
                v12 = *(float_u *)v11;
                v13 = *(float_u *)(v11 + 4);
                v14 = *(float_u *)(v11 + 8);
                v15 = v13 * a1->f0xc0_f32 + v12 * a1->f0xb0_f32 + v14 * a1->f0xd0_f32 + a1->f0xe0_f32 * 0.0f;
                v16 = v13 * a1->f0xc4_f32 + v12 * a1->f0xb4_f32 + v14 * a1->f0xd4_f32 + a1->f0xe4_f32 * 0.0f;
                v17 = v13 * a1->f0xc8_f32 + v12 * a1->f0xb8_f32 + v14 * a1->f0xd8_f32 + a1->f0xe8_f32 * 0.0f;
                v18 = v16 * v16 + v15 * v15 + v17 * v17;
                if (!(v18 > 0.0f)) {
                    v7 = 0.0f;
                    v8 = 0.0f;
                    v9 = 0.0f;
                } else {
                    v19 = 1.0f / f32_sqrt(v18);
                    v7 = v15 * v19;
                    v8 = v16 * v19;
                    v9 = v17 * v19;
                }
                if (0.0f > a1->f0xf0_f32) {
                    v8 = v8 * -1.0f;
                    v7 = v7 * -1.0f;
                    v9 = v9 * -1.0f;
                }
                v20 = *(float_u *)(v11 + 12);
                v21 = v20 * v12;
                v22 = v20 * v13;
                v23 = v20 * v14;
                v10 = (v22 * a1->f0x34_f32 + v21 * a1->f0x24_f32 + v23 * a1->f0x44_f32 + a1->f0x54_f32) * v8 + (v22 * a1->f0x30_f32 + v21 * a1->f0x20_f32 + v23 * a1->f0x40_f32 + a1->f0x50_f32) * v7 + (v22 * a1->f0x38_f32 + v21 * a1->f0x28_f32 + v23 * a1->f0x48_f32 + a1->f0x58_f32) * v9;
            }
            v24 = (uint128_t)as_u32(a1->f0x60_f32 * 1.1f * v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v25 = as_f32((uint32_t)v24) + as_f32(as_u32(a1->f0x64_f32 * 1.1f * v8) & 0x7fffffff) + as_f32((uint32_t)((uint128_t)as_u32(a1->f0x68_f32 * 1.1f * v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v26 = v7 * a1->f0x608_f32 + v8 * a1->f0x60c_f32 + v9 * a1->f0x610_f32 - v10;
            if (v26 > as_f32((uint32_t)(insert128(v24, as_u32(v25), 0, 32) ^ 0x80000000))) {
                if (v1 != 0) {
                    v27 = 1;
                } else {
                    v28 = v4 + (uint64_t)v5;
                    if (*(uint8_t *)(v28 + 54) == 0 || (*(uint8_t *)(v28 + 55) & (uint8_t)(a1->f0x6c_32 | 0x21)) != 0) {
                        v27 = 0;
                    } else {
                        v27 = 1;
                    }
                }
                v29 = (uint32_t)sub_140764850(a1, v3, *(uint32_u *)(v5 + v4 + 40), v27) /* likely */ == 0 ? 0 : v2;
                shadow_2 = v29;
                v2 = v29;
            }
            v30 = v4 + (uint64_t)v5;
            v31 = *(uint32_u *)(v30 + 36);
            if (v1 != 0) {
                if (*(uint8_t *)(v30 + 54) == 0 || (*(uint8_t *)(v30 + 55) & (uint8_t)(a1->f0x6c_32 | 0x21)) != 0) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
            }
            if (v26 > v25) {
                return v2;
            }
            if (v31 != -1) {
                v3 = v31;
            } else {
                break;
            }
        }
        a2 = v3;
    }
    if (v1 != 0) {
        return v2;
    }
    v32 = (void *)(*(uint64_u *)(a1->f0x8_64 + 104) + ((int64_t)(int32_t)a2 << 6));
    if (*(uint32_u *)(v32 + 48) == -1) {
        return v2;
    }
    sub_140777770(a1, v32);
    if ((int32_t)a1->f0x70_32 >= 1) {
        v33 = 0;
        v34 = 0;
        do {
            if ((uint32_t)sub_140766f50(a1, (void *)a1 + (((int64_t)v33 + 16) << 4), *(uint32_u *)(v34 + a1->f0x600_64) & 0xbfffffff) == 0) {
                return v2;
            }
            v35 = v33 + 1;
            v33 = v35;
            v34 = v34 + 4;
        } while (v33 < (int32_t)a1->f0x70_32);
    }
    if (a1->f0x10_64 != 0) {
        sub_1404649f0((void *)a1 + 32, local_108);
        v36 = sub_140417690((void *)a1 + 32);
        v37 = a1->f0x88_32;
        *(uint64_u *)local_1c8 = 0;
        *(uint32_u *)&local_1c8[8] = 0xbf800000;
        local_1bc = v_fconvert64to32x2(insert128(0x3fb999999999999a, as_u64(0.1 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v37))), 0, 64));
        if ((uint32_t)sub_140766f50(a1, sub_1404642e0(local_1c8, &local_1a8, (void *)a1 + 32, v36, local_108), 0xffffffff) == 0) {
            return v2;
        }
        v38 = v_fconvert32to64x2((uint64_t)a1->f0x94_32);
        *(uint64_u *)local_1c8 = 0;
        *(uint32_u *)&local_1c8[8] = 0x3f800000;
        local_1bc = v_fconvert64to32x2(insert128(v38, as_u64(as_f64((uint64_t)v38) + 0.1), 0, 64));
        if ((uint32_t)sub_140766f50(a1, sub_1404642e0(local_1c8, &local_1a8, (void *)a1 + 32, v36, local_108), 0xffffffff) == 0) {
            return v2;
        }
        v39 = v_fconvert32to64x2((uint64_t)a1->f0x80_32);
        *(uint32_u *)local_1c8 = 0xbf800000;
        *(uint64_u *)&local_1c8[4] = 0;
        local_1bc = v_fconvert64to32x2(insert128(0x3fb999999999999a, as_u64(0.1 - as_f64((uint64_t)v39)), 0, 64));
        if ((uint32_t)sub_140766f50(a1, sub_1404642e0(local_1c8, &local_1a8, (void *)a1 + 32, v36, local_108), 0xffffffff) == 0) {
            return v2;
        }
        v40 = v_fconvert32to64x2((uint64_t)a1->f0x8c_32);
        *(uint64_u *)local_1c8 = 0x3f800000;
        *(uint32_u *)&local_1c8[8] = 0;
        local_1bc = v_fconvert64to32x2(insert128(v40, as_u64(as_f64((uint64_t)v40) - 0.1), 0, 64));
        if ((uint32_t)sub_140766f50(a1, sub_1404642e0(local_1c8, &local_1a8, (void *)a1 + 32, v36, local_108), 0xffffffff) == 0) {
            return v2;
        }
        v41 = v_fconvert32to64x2((uint64_t)a1->f0x84_32);
        *(uint32_u *)local_1c8 = 0;
        *(uint32_u *)&local_1c8[4] = 0xbf800000;
        *(uint32_u *)&local_1c8[8] = 0;
        local_1bc = v_fconvert64to32x2(insert128(0x3fb999999999999a, as_u64(0.1 - as_f64((uint64_t)v41)), 0, 64));
        if ((uint32_t)sub_140766f50(a1, sub_1404642e0(local_1c8, &local_1a8, (void *)a1 + 32, v36, local_108), 0xffffffff) == 0) {
            return v2;
        }
        v42 = v_fconvert32to64x2((uint64_t)a1->f0x90_32);
        *(uint32_u *)local_1c8 = 0;
        *(uint64_u *)&local_1c8[4] = 0x3f800000;
        local_1bc = v_fconvert64to32x2(insert128(v42, as_u64(as_f64((uint64_t)v42) - 0.1), 0, 64));
        if ((uint32_t)sub_140766f50(a1, sub_1404642e0(local_1c8, &local_1a8, (void *)a1 + 32, v36, local_108), 0xffffffff) == 0) {
            return v2;
        }
    } else {
        v43 = a1->f0x88_32;
        *(uint64_u *)local_1c8 = 0;
        *(uint32_u *)&local_1c8[8] = 0xbf800000;
        local_1bc = v_fconvert64to32x2(insert128(0x3fb999999999999a, as_u64(0.1 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v43))), 0, 64));
        if ((uint32_t)sub_140766f50(a1, local_1c8, 0xffffffff) == 0) {
            return v2;
        }
        v44 = v_fconvert32to64x2((uint64_t)a1->f0x94_32);
        *(uint64_u *)local_1c8 = 0;
        *(uint32_u *)&local_1c8[8] = 0x3f800000;
        local_1bc = v_fconvert64to32x2(insert128(v44, as_u64(as_f64((uint64_t)v44) + 0.1), 0, 64));
        if ((uint32_t)sub_140766f50(a1, local_1c8, 0xffffffff) == 0) {
            return v2;
        }
        v45 = v_fconvert32to64x2((uint64_t)a1->f0x80_32);
        *(uint32_u *)local_1c8 = 0xbf800000;
        *(uint64_u *)&local_1c8[4] = 0;
        local_1bc = v_fconvert64to32x2(insert128(0x3fb999999999999a, as_u64(0.1 - as_f64((uint64_t)v45)), 0, 64));
        if ((uint32_t)sub_140766f50(a1, local_1c8, 0xffffffff) == 0) {
            return v2;
        }
        v46 = v_fconvert32to64x2((uint64_t)a1->f0x8c_32);
        *(uint64_u *)local_1c8 = 0x3f800000;
        *(uint32_u *)&local_1c8[8] = 0;
        local_1bc = v_fconvert64to32x2(insert128(v46, as_u64(as_f64((uint64_t)v46) - 0.1), 0, 64));
        if ((uint32_t)sub_140766f50(a1, local_1c8, 0xffffffff) == 0) {
            return v2;
        }
        v47 = v_fconvert32to64x2((uint64_t)a1->f0x84_32);
        *(uint32_u *)local_1c8 = 0;
        *(uint32_u *)&local_1c8[4] = 0xbf800000;
        *(uint32_u *)&local_1c8[8] = 0;
        local_1bc = v_fconvert64to32x2(insert128(0x3fb999999999999a, as_u64(0.1 - as_f64((uint64_t)v47)), 0, 64));
        if ((uint32_t)sub_140766f50(a1, local_1c8, 0xffffffff) == 0) {
            return v2;
        }
        v48 = v_fconvert32to64x2((uint64_t)a1->f0x90_32);
        *(uint32_u *)local_1c8 = 0;
        *(uint64_u *)&local_1c8[4] = 0x3f800000;
        local_1bc = v_fconvert64to32x2(insert128(v48, as_u64(as_f64((uint64_t)v48) - 0.1), 0, 64));
        if ((uint32_t)sub_140766f50(a1, local_1c8, 0xffffffff) == 0) {
            return v2;
        }
    }
    local_1b8 = 0;
    if ((int32_t)a1->f0x70_32 < 1) {
        return 0;
    }
    v49 = (void *)a1 + 1280;
    local_198 = (uint64_t)v49;
    v50 = (void *)a1 + 256;
    v51 = 0;
    v52 = v49;
    v53 = v50;
    v54 = 0;
    do {
        if (v51 < 1) goto continue_b66;
        v55 = v49;
        v56 = v50;
        v57 = 0;
        do {
            v58 = *(uint32_u *)v52 | *(uint32_u *)v55;
            if ((uint8_t)(v58 & 3) == 3) {
                v59 = v53->f0x4_f32;
                v60 = v53->f0x8_f32;
                v61 = v56->f0x4_f32;
                v62 = v56->f0x8_f32;
                v63 = v53->f0x0_f32 * 0.0f;
                v64 = v56->f0x0_f32 * 0.0f;
                if ((v60 * 0.0f - v59 * 0.0f) * (v62 * 0.0f - v61 * 0.0f) + (v63 - v60) * (v64 - v62) + (v59 - v63) * (v61 - v64) > 0.001f) {
                    sub_14076ae70(&local_180, &local_190, v53, v56);
                    v65 = as_f32(local_188);
                    v66 = as_f32(local_18c);
                    v67 = as_f32(local_190) * 0.0f;
                    v68 = v67 - v65;
                    v69 = v66 - v67;
                    v70 = v65 * 0.0f - v66 * 0.0f;
                    v71 = v53->f0x0_64;
                    v72 = 1.0f / f32_sqrt(v70 * v70 + v68 * v68 + v69 * v69);
                    v73 = v72 * v70;
                    v74 = v72 * v68;
                    v75 = v72 * v69;
                    if (0.0f > v74 * as_f32((uint32_t)(v71 >> 32)) + v73 * as_f32((uint32_t)v71) + v75 * v53->f0x8_f32) {
                        v74 = v74 * -1.0f;
                        v73 = v73 * -1.0f;
                        v75 = v75 * -1.0f;
                    }
                    local_124 = as_u32(v74);
                    v76 = v74 * as_f32(local_17c);
                    local_128 = as_u32(v73);
                    v77 = v73 * as_f32(local_180);
                    local_120 = as_u32(v75);
                    local_11c = as_u32(v76 + v77 + v75 * as_f32(local_178));
                    if ((uint32_t)sub_140766f50(a1, &local_128, 0xffffffff) == 0) {
                        return shadow_2;
                    }
                }
            }
            if ((uint8_t)(v58 & 0xc) == 12) {
                v78 = v53->f0x8_f32;
                v79 = v53->f0x0_f32;
                v80 = v56->f0x8_f32;
                v81 = v56->f0x0_f32;
                v82 = v53->f0x4_f32 * 0.0f;
                v83 = v56->f0x4_f32 * 0.0f;
                if ((v79 * 0.0f - v78 * 0.0f) * (v81 * 0.0f - v80 * 0.0f) + (v78 - v82) * (v80 - v83) + (v82 - v79) * (v83 - v81) > 0.001f) {
                    sub_14076ae70(&local_160, &local_170, v53, v56);
                    v84 = as_f32(local_170);
                    v85 = as_f32(local_168);
                    v86 = as_f32(local_16c) * 0.0f;
                    v87 = v85 - v86;
                    v88 = v86 - v84;
                    v89 = v84 * 0.0f - v85 * 0.0f;
                    v90 = v53->f0x0_64;
                    v91 = 1.0f / f32_sqrt(v89 * v89 + v87 * v87 + v88 * v88);
                    v92 = v91 * v87;
                    v93 = v91 * v89;
                    v94 = v91 * v88;
                    if (0.0f > v93 * as_f32((uint32_t)(v90 >> 32)) + v92 * as_f32((uint32_t)v90) + v94 * v53->f0x8_f32) {
                        v93 = v93 * -1.0f;
                        v92 = v92 * -1.0f;
                        v94 = v94 * -1.0f;
                    }
                    local_114 = as_u32(v93);
                    v95 = v93 * as_f32(local_15c);
                    local_118 = as_u32(v92);
                    v96 = v92 * as_f32(local_160);
                    local_110 = as_u32(v94);
                    local_10c = as_u32(v95 + v96 + v94 * as_f32(local_158));
                    if ((uint32_t)sub_140766f50(a1, &local_118, 0xffffffff) == 0) {
                        return shadow_2;
                    }
                }
            }
            if ((uint8_t)(v58 & 0x30) != 48) goto continue_b64;
            v97 = v53->f0x0_f32;
            v98 = v56->f0x0_f32;
            v99 = v53->f0x4_f32;
            v100 = v56->f0x4_f32;
            v101 = v53->f0x8_f32 * 0.0f;
            v102 = v56->f0x8_f32 * 0.0f;
            if (!((v97 - v101) * (v98 - v102) + (v101 - v99) * (v102 - v100) + (v99 * 0.0f - v97 * 0.0f) * (v100 * 0.0f - v98 * 0.0f) > 0.001f)) goto continue_b64;
            sub_14076ae70(&local_140, &local_150, v53, v56);
            v103 = as_f32(local_150);
            v104 = as_f32(local_14c);
            v105 = as_f32(local_148) * 0.0f;
            v106 = v103 - v105;
            v107 = v105 - v104;
            v108 = v104 * 0.0f - v103 * 0.0f;
            v109 = v53->f0x0_64;
            v110 = 1.0f / f32_sqrt(v106 * v106 + v107 * v107 + v108 * v108);
            v111 = v110 * v107;
            v112 = v110 * v106;
            v113 = v110 * v108;
            if (0.0f > v112 * as_f32((uint32_t)(v109 >> 32)) + v111 * as_f32((uint32_t)v109) + v113 * v53->f0x8_f32) {
                v112 = v112 * -1.0f;
                v111 = v111 * -1.0f;
                v113 = v113 * -1.0f;
            }
            local_1a4 = as_u32(v112);
            v114 = v112 * as_f32(local_13c);
            local_1a8 = as_u32(v111);
            v115 = v111 * as_f32(local_140);
            local_1a0 = as_u32(v113);
            local_19c = as_u32(v114 + v115 + v113 * as_f32(local_138));
            if ((uint32_t)sub_140766f50(a1, &local_1a8, 0xffffffff) == 0) {
                return shadow_2;
            }
        continue_b64:
            v52 = (void *)local_198;
            v57 = v57 + 1;
            v55 = v55 + 4;
            v56 = (void *)v56 + 16;
        } while (v57 < v51);
        v54 = local_1b8;
    continue_b66:
        v116 = v54 + 1;
        v52 = v52 + 4;
        local_1b8 = v116;
        local_198 = (uint64_t)v52;
        v51 = v51 + 1;
        v53 = (void *)v53 + 16;
        v54 = v116;
    } while (v54 < (int32_t)a1->f0x70_32);
    return 0;
}
