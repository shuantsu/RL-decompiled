/* sub_1403f17e0 @ 0x1403f17e0
 * 2967 bytes, 98 blocks, 695 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f185c sub_1403f12a0
 *   0x1403f1977 sqrt (import)
 *   0x1403f198f sub_1403f2cc0
 *   0x1403f19df sub_1402d7bd0
 *   0x1403f19fc sub_140324c10
 *   0x1403f1a4f sub_1402d7bd0
 *   0x1403f1a6c sub_140324c10
 *   0x1403f1a95 sub_1402d7bd0
 *   0x1403f1ab2 sub_140324c10
 *   0x1403f1af0 sub_1403ee600
 *   0x1403f1b0c sub_1402d7bd0
 *   0x1403f1b29 sub_140324c10
 *   0x1403f1b8a sub_1402d7bd0
 *   0x1403f1ba7 sub_140324c10
 *   0x1403f1bd0 sub_1402d7bd0
 *   0x1403f1bed sub_140324c10
 *   0x1403f1e24 sub_1402d7bd0
 *   0x1403f1e41 sub_140324c10
 *   0x1403f1f32 sqrt (import)
 *   0x1403f1fa9 sub_1403963c0
 *   0x1403f1fc2 sub_1403963c0
 *   0x1403f200f sub_140398300
 *   0x1403f2032 sub_1403963c0
 *   0x1403f2045 sub_140324820
 *   0x1403f207e sub_140398300
 *   0x1403f20a2 sub_1403963c0
 *   0x1403f20b5 sub_140324820
 *   0x1403f20f1 sub_1403963c0
 *   0x1403f215a sub_1403963c0
 *   0x1403f22d2 acosf (import)
 * structure: 40 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 27 loads from read-only memory folded
 * strings:
 *   0x141b7ea60 u"X=%3.3f Y=%3.3f Z=%3.3f W=%3.3f"
 *   0x141b82480 u"Error: Loss of normalization!"
 *   0x141b824c0 u"  Track: %i, Key: %i"
 *   0x141b824f0 u"  Q : %s"
 *   0x141b82508 u"  Q': %s"
 *   0x141b82548 u" XYZ: %f, %f, %f, %f"
 *   0x141b82580 u" Mins(%f, %f, %f)   Maxs(%f, %f,%f)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 * interface:
 *   signature: void sub_1403f17e0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403ee600_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1403f17e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f17e0_1) == 12, "");

struct s_1403f17e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f17e0_0) == 40, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403f17e0 sub_1403f17e0 (2967 bytes)
// likely: that there is no result (heuristic)
void sub_1403f17e0(struct s_1403f17e0_0 *a1, struct s_1403f17e0_1 *a2, float a3)
{
    int32_t v1, v19, v20, v21, v22, v24, v25, v26, v27, v29, v30, v31, v32, v34, v35, v36, v37, v39, v40,
        v41, v42, v44, v45, v46, v47, v80, v81, v82, v83;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v14, v15, v58, v60, v61, v62, v68, v69, v71, v72, v73,
        v74, v75, v76, v77, v78, v86, v88, v90, v91, v93, v94, v96, v99, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v112, v113, v115, v117, v119;
    uint32_t v11, v12, v13, v18, v50, v79;
    uint128_t v16, v17, v54, v56, v59, v63, v64, v65, v66, v70, v85, v87, v89, v92, v95, v98, v111, v114,
        v116, v118, v120;
    uint64_t v23, v28, v33, v38, v43, v48, v49, v51, v52, v67, v84, v97, v100, v101;
    void *v53, *v55, *v57;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    sub_1403f12a0(&local_118, a2->f0x0_64, (uint32_t)v1);
    v2 = as_f32(local_104);
    v3 = as_f32(local_110);
    v4 = v2 - v3;
    local_138 = as_u32(v4);
    v5 = as_f32(local_108);
    v6 = as_f32(local_114);
    v7 = v5 - v6;
    local_140 = as_u32(v7);
    v8 = as_f32(local_10c);
    v9 = as_f32(local_118);
    v10 = v8 - v9;
    local_13c = as_u32(v10);
    if (as_f32(as_u32(v8) & 0x7fffffff) >= a3 || as_f32(as_u32(v9) & 0x7fffffff) >= a3) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    local_148 = v11;
    if (as_f32(as_u32(v5) & 0x7fffffff) >= a3 || as_f32(as_u32(v6) & 0x7fffffff) >= a3) {
        v12 = 1;
    } else {
        v12 = 0;
    }
    local_144 = v12;
    if (as_f32(as_u32(v2) & 0x7fffffff) >= a3 || as_f32(as_u32(v3) & 0x7fffffff) >= a3) {
        v13 = 1;
    } else {
        v13 = 0;
    }
    local_134 = v13;
    if (v11 == 0 && v12 == 0 && v13 == 0) {
        sub_1403f2cc0(a1, a2);
        return;
    }
    v14 = v4 * v4;
    v15 = v10 * v10 + v7 * v7 + v14;
    v16 = v_fconvert32to64x2((uint64_t)as_u32(v15));
    if (0.0 > as_f64((uint64_t)v16)) {
        v17 = sqrt(&local_118, v14, v15) /* likely */;
    } else {
        v17 = v_fsqrt64x2(v16);
    }
    if ((float)as_f64((uint64_t)v17) > 4.0f) {
        sub_1403f2cc0(a1, a2);
        return;
    }
    a1->f0x20_32 = 3;
    v18 = ((((((v13 | 0xc) << 1) | v12) << 1) | v11) << 24) | ((a1->f0x24_32 & 1) << 27) | ((uint32_t)v1 & 0xffffff);
    v19 = a1->f0x18_32;
    v20 = v19 + 4;
    a1->f0x18_32 = v20;
    v21 = a1->f0x1c_32;
    if (v20 > v21) {
        v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 1);
        a1->f0x1c_32 = v22;
        v23 = a1->f0x10_64;
        if (v23 != 0 || v22 >= 1) {
            a1->f0x10_64 = sub_140324c10(v23, (uint32_t)v22, 8) /* likely */;
        }
    }
    *(uint32_u *)(v19 + a1->f0x10_64) = v18;
    local_130 = as_u32(v9);
    local_12c = as_u32(v6);
    shadow_2 = as_u32(v3);
    local_128 = as_u32(v3);
    if (v11 == 0) {
        local_130 = 0;
        local_13c = 0;
    } else {
        v24 = a1->f0x18_32;
        v25 = v24 + 4;
        a1->f0x18_32 = v25;
        v26 = a1->f0x1c_32;
        if (v25 > v26) {
            v27 = (uint32_t)sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 1);
            a1->f0x1c_32 = v27;
            v28 = a1->f0x10_64;
            if (v28 != 0 || v27 >= 1) {
                a1->f0x10_64 = sub_140324c10(v28, (uint32_t)v27, 8) /* likely */;
            }
        }
        *(float_u *)(v24 + a1->f0x10_64) = v9;
        v29 = a1->f0x18_32;
        v30 = v29 + 4;
        a1->f0x18_32 = v30;
        v31 = a1->f0x1c_32;
        if (v30 > v31) {
            v32 = (uint32_t)sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 1);
            a1->f0x1c_32 = v32;
            v33 = a1->f0x10_64;
            if (v33 != 0 || v32 >= 1) {
                a1->f0x10_64 = sub_140324c10(v33, (uint32_t)v32, 8) /* likely */;
            }
        }
        *(float_u *)(v29 + a1->f0x10_64) = v10;
    }
    if (v12 == 0) {
        shadow_3 = 0;
        local_140 = 0;
    } else {
        sub_1403ee600(a1, &local_12c, 4);
        v34 = a1->f0x18_32;
        v35 = v34 + 4;
        a1->f0x18_32 = v35;
        v36 = a1->f0x1c_32;
        if (v35 > v36) {
            v37 = (uint32_t)sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 1);
            a1->f0x1c_32 = v37;
            v38 = a1->f0x10_64;
            if (v38 != 0 || v37 >= 1) {
                a1->f0x10_64 = sub_140324c10(v38, (uint32_t)v37, 8) /* likely */;
            }
        }
        *(float_u *)(v34 + a1->f0x10_64) = v7;
        v3 = as_f32(local_128);
        shadow_2 = as_u32(v3);
        shadow_3 = local_12c;
    }
    if (v13 == 0) {
        shadow_2 = 0;
        local_138 = 0;
    } else {
        v39 = a1->f0x18_32;
        v40 = v39 + 4;
        a1->f0x18_32 = v40;
        v41 = a1->f0x1c_32;
        if (v40 > v41) {
            v42 = (uint32_t)sub_1402d7bd0((uint32_t)v40, (uint32_t)v41, 1);
            a1->f0x1c_32 = v42;
            v43 = a1->f0x10_64;
            if (v43 != 0 || v42 >= 1) {
                a1->f0x10_64 = sub_140324c10(v43, (uint32_t)v42, 8) /* likely */;
            }
        }
        *(float_u *)(v39 + a1->f0x10_64) = v3;
        v44 = a1->f0x18_32;
        v45 = v44 + 4;
        a1->f0x18_32 = v45;
        v46 = a1->f0x1c_32;
        if (v45 > v46) {
            v47 = (uint32_t)sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 1);
            a1->f0x1c_32 = v47;
            v48 = a1->f0x10_64;
            if (v48 != 0 || v47 >= 1) {
                a1->f0x10_64 = sub_140324c10(v48, (uint32_t)v47, 8) /* likely */;
            }
        }
        *(float_u *)(v44 + a1->f0x10_64) = v4;
    }
    if (v1 < 1) {
        return;
    }
    v49 = 0;
    v50 = 0;
    v51 = v1;
    for (;;) {
        v52 = v49 + *(uint64_u *)shadow_1;
        v53 = (void *)(v52 + 4);
        v54 = *(uint32_u *)v53;
        v55 = (void *)(v52 + 8);
        v56 = *(uint32_u *)v55;
        v57 = (void *)(v52 + 12);
        v58 = *(float_u *)v57;
        if (local_148 != 0) {
            v59 = *(uint32_u *)v52;
        } else {
            v59 = 0;
        }
        if (local_144 == 0) {
            v54 = 0;
        }
        if (v13 == 0) {
            v56 = 0;
        }
        v60 = as_f32((uint32_t)v54) * as_f32((uint32_t)v54) + as_f32((uint32_t)v59) * as_f32((uint32_t)v59) + as_f32((uint32_t)v56) * as_f32((uint32_t)v56) + v58 * v58;
        v61 = *(float_u *)&g_1422b4be8;
        v62 = *(float_u *)&g_1422b4be4;
        v63 = *(uint32_u *)&g_1422b4be0;
        if (!(v60 > 1e-8f)) {
            v64 = v63;
            v65 = (uint128_t)as_u32(v62);
            v66 = (uint128_t)as_u32(v61);
            v67 = *(uint32_u *)&g_1422b4bec;
        } else {
            v68 = 1.0f / f32_sqrt(v60);
            v64 = insert128(v59, as_u32(as_f32((uint32_t)v59) * v68), 0, 32);
            v65 = insert128(v54, as_u32(as_f32((uint32_t)v54) * v68), 0, 32);
            v66 = insert128(v56, as_u32(as_f32((uint32_t)v56) * v68), 0, 32);
            v67 = insert128(0x3f800000, as_u32(v68 * v58), 0, 32);
        }
        if (!(0.0f > as_f32((uint32_t)v67))) {
            v69 = as_f32((uint32_t)v65);
            v70 = v64;
            v71 = as_f32((uint32_t)v66);
            v72 = as_f32((uint32_t)v67);
        } else {
            v69 = as_f32((uint32_t)(v65 ^ 0x80000000));
            v70 = v64 ^ 0x80000000;
            v71 = as_f32((uint32_t)(v66 ^ 0x80000000));
            v72 = as_f32((uint32_t)v67 ^ 0x80000000);
        }
        v73 = v69 * v69 + as_f32((uint32_t)v70) * as_f32((uint32_t)v70) + v71 * v71 + v72 * v72;
        if (v73 > 1e-8f) {
            v74 = 1.0f / f32_sqrt(v73);
            v62 = v69 * v74;
            v63 = insert128(v70, as_u32(as_f32((uint32_t)v70) * v74), 0, 32);
            v61 = v71 * v74;
        }
        v75 = as_f32(local_140);
        v76 = as_f32(local_130);
        v77 = as_f32(local_13c);
        v78 = as_f32(local_138);
        v79 = ((1023 - f32_to_i32_trunc((v62 - as_f32(shadow_3)) / v75 * -1023.0f)) << 10) | ((1023 - f32_to_i32_trunc((as_f32((uint32_t)v63) - v76) / v77 * -1023.0f)) << 21) | (511 - f32_to_i32_trunc((v61 - as_f32(shadow_2)) / v78 * -511.0f));
        v80 = a1->f0x18_32;
        v81 = v80 + 4;
        a1->f0x18_32 = v81;
        v82 = a1->f0x1c_32;
        if (v81 > v82) {
            v83 = (uint32_t)sub_1402d7bd0((uint32_t)v81, (uint32_t)v82, 1);
            a1->f0x1c_32 = v83;
            v84 = a1->f0x10_64;
            if (v84 != 0 || v83 >= 1) {
                a1->f0x10_64 = sub_140324c10(v84, (uint32_t)v83, 8) /* likely */;
            }
        }
        *(uint32_u *)(v80 + a1->f0x10_64) = v79;
        v85 = v_sitof32x4((uint128_t)((v79 >> 21) - 1023));
        v86 = as_f32((uint32_t)v85) / 1023.0f * v77 + v76;
        v87 = v_sitof32x4((uint128_t)(((v79 >> 10) & 0x7ff) - 1023));
        v88 = as_f32((uint32_t)v87) / 1023.0f * v75 + as_f32(shadow_3);
        v89 = v_sitof32x4((uint128_t)((v79 & 0x3ff) - 511));
        v90 = as_f32((uint32_t)v89) / 511.0f * v78 + as_f32(shadow_2);
        v91 = v86 * v86;
        v92 = insert128(v85, as_u32(v91), 0, 32);
        local_120 = as_u32(v91);
        v93 = v88 * v88;
        v94 = v90 * v90;
        v95 = insert128(v89, as_u32(v94), 0, 32);
        local_11c = as_u32(v94);
        v96 = 1.0f - v91 - v93 - v94;
        if (!(v96 > 0.0f)) {
            v97 = 0;
        } else {
            v98 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v96), 0, 32));
            if (0.0 > as_f64((uint64_t)v98)) {
                v97 = (uint64_t)as_u32((float)as_f64((uint64_t)sqrt(v98, v98, v92, v95) /* likely */));
                v92 = local_120;
                v95 = local_11c;
            } else {
                v97 = (uint64_t)as_u32((float)as_f64((uint64_t)v_fsqrt64x2(v98)));
            }
        }
        v99 = v93 + as_f32((uint32_t)v92) + as_f32((uint32_t)v95) + as_f32((uint32_t)v97) * as_f32((uint32_t)v97);
        if (!(0.01f >= as_f32((uint32_t)(insert128(0x3f800000, as_u32(1.0f - v99), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Error: Loss of normalization!", v92, v95) /* likely */;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"  Track: %i, Key: %i", 0, v50) /* likely */;
            sub_140398300(&local_f8, u"X=%3.3f Y=%3.3f Z=%3.3f W=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v52), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v53), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v55), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v57)) /* likely */;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"  Q : %s", *(uint32_u *)local_f0 != 0 ? local_f8 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_f0 = 0;
            v100 = local_f8;
            if (v100 != 0) {
                sub_140324820(v100) /* likely */;
                local_f8 = 0;
            }
            sub_140398300(&local_e8, u"X=%3.3f Y=%3.3f Z=%3.3f W=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v85, as_u32(v86), 0, 32)), (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v87, as_u32(v88), 0, 32)), (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v89, as_u32(v90), 0, 32)), (uint64_t)v_fconvert32to64x2(v97)) /* likely */;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"  Q': %s", *(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_e0 = 0;
            v101 = local_e8;
            if (v101 != 0) {
                sub_140324820(v101) /* likely */;
                local_e8 = 0;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u" XYZ: %f, %f, %f, %f", (uint64_t)v_fconvert32to64x2((uint64_t)v64), (uint64_t)v_fconvert32to64x2((uint64_t)v65), (uint64_t)v_fconvert32to64x2((uint64_t)v66), (uint64_t)v_fconvert32to64x2(v67)) /* likely */;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u" Mins(%f, %f, %f)   Maxs(%f, %f,%f)", (uint64_t)v_fconvert32to64x2((uint64_t)local_118), (uint64_t)v_fconvert32to64x2((uint64_t)local_114), (uint64_t)v_fconvert32to64x2((uint64_t)local_110), (uint64_t)v_fconvert32to64x2((uint64_t)local_10c), (uint64_t)v_fconvert32to64x2((uint64_t)local_108), (uint64_t)v_fconvert32to64x2((uint64_t)local_104)) /* likely */;
        }
        v102 = *(float_u *)v52;
        v103 = *(float_u *)v53;
        v104 = *(float_u *)v55;
        v105 = *(float_u *)v57;
        v106 = v103 * v103 + v102 * v102 + v104 * v104 + v105 * v105;
        v107 = *(float_u *)&g_1422b4bec;
        v108 = *(float_u *)&g_1422b4be8;
        v109 = *(float_u *)&g_1422b4be4;
        v110 = *(float_u *)&g_1422b4be0;
        if (!(v106 > 1e-8f)) {
            v111 = (uint128_t)as_u32(v109);
            v112 = v110;
            v113 = v108;
            v114 = (uint128_t)as_u32(v107);
        } else {
            v115 = 1.0f / f32_sqrt(v106);
            v110 = *(float_u *)&g_1422b4be0;
            v111 = *(uint32_u *)&g_1422b4be4;
            v109 = v115 * v103;
            v112 = v115 * v102;
            v113 = v115 * v104;
            v114 = insert128(0x3f800000, as_u32(v115 * v105), 0, 32);
        }
        if (!(v99 > 1e-8f)) {
            v116 = (uint128_t)as_u32(v106);
        } else {
            v117 = 1.0f / f32_sqrt(v99);
            v111 = insert128(v87, as_u32(v88 * v117), 0, 32);
            v110 = v86 * v117;
            v108 = v90 * v117;
            v107 = as_f32((uint32_t)v97) * v117;
            v116 = insert128(0x3f800000, as_u32(v117), 0, 32);
        }
        v118 = insert128(v111, as_u32(as_f32((uint32_t)v111) * v109 + v110 * v112 + v108 * v113 + v107 * as_f32((uint32_t)v114)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(0.9999999f > as_f32((uint32_t)v118 & 0x7fffffff))) {
            v119 = 0.0f;
        } else {
            if (!(-1.0f > as_f32((uint32_t)v118))) {
                v120 = insert128(v118, as_u32(f32_min_x86(as_f32((uint32_t)v118), 1.0f)), 0, 32);
            } else {
                v120 = 0xbf800000;
            }
            v119 = as_f32((uint32_t)acosf(v120, 0.9999999f, v116, v114) /* likely */) * 0.31830987f;
        }
        a1->f0x0_f32 = f32_max_x86(a1->f0x0_f32, v119);
        a1->f0x8_f64 = (double)v119 + a1->f0x8_f64;
        if (v51 == 1) {
            return;
        }
        v49 = v49 + 16;
        v13 = local_134;
        v50 = v50 + 1;
        v51 = v51 - 1;
    }
}
