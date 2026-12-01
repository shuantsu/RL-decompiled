/* sub_1403f2380 @ 0x1403f2380
 * 2353 bytes, 88 blocks, 549 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f23f7 sub_1403f12a0
 *   0x1403f249f sub_1403f2cc0
 *   0x1403f24ee sub_1402d7bd0
 *   0x1403f250b sub_140324c10
 *   0x1403f26d6 sub_1402d7bd0
 *   0x1403f26f3 sub_140324c10
 *   0x1403f274c sub_1402d7bd0
 *   0x1403f2769 sub_140324c10
 *   0x1403f27b9 sub_1402d7bd0
 *   0x1403f27d6 sub_140324c10
 *   0x1403f28b1 sqrt (import)
 *   0x1403f2911 sub_1403963c0
 *   0x1403f292e sub_1403963c0
 *   0x1403f297c sub_140398300
 *   0x1403f29a2 sub_1403963c0
 *   0x1403f29b9 sub_140324820
 *   0x1403f29f7 sub_140398300
 *   0x1403f2a1d sub_1403963c0
 *   0x1403f2a34 sub_140324820
 *   0x1403f2a5f sub_1403963c0
 *   0x1403f2be3 acosf (import)
 * structure: 38 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 21 loads from read-only memory folded
 * strings:
 *   0x141b7ea60 u"X=%3.3f Y=%3.3f Z=%3.3f W=%3.3f"
 *   0x141b82480 u"Error: Loss of normalization!"
 *   0x141b824c0 u"  Track: %i, Key: %i"
 *   0x141b824f0 u"  Q : %s"
 *   0x141b82508 u"  Q': %s"
 *   0x141b82520 u" XYZ: %i, %i, %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 * interface:
 *   signature: void sub_1403f2380(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403ee600_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1403f2380_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f2380_1) == 12, "");

struct s_1403f2380_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f2380_0) == 40, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403f2380 sub_1403f2380 (2353 bytes)
// likely: that there is no result (heuristic)
void sub_1403f2380(struct s_1403f2380_0 *a1, struct s_1403f2380_1 *a2, float a3)
{
    int32_t v1, v6, v7, v8, v9, v36, v37, v38, v39, v43, v44, v45, v46, v51, v52, v53, v54;
    uint32_t v2, v4, v5;
    uint64_t v3, v10, v11, v12, v40, v47, v55, v56, v60, v66, v70, v71, v72, v90;
    void *v13, *v15, *v17;
    float v14, v18, v20, v21, v22, v26, v28, v29, v30, v31, v32, v62, v63, v64, v65, v69, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v84, v86, v88;
    uint128_t v16, v19, v23, v24, v25, v27, v34, v57, v58, v59, v61, v67, v83, v85, v87, v89;
    uint16_t v33, v35, v41, v42, v49, v50;
    bool v48;
    double v68;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    sub_1403f12a0(local_f8, a2->f0x0_64, (uint32_t)v1);
    if (as_f32(*(uint32_u *)&local_f0[4] & 0x7fffffff) >= a3) {
        v2 = 1;
    } else if (!(as_f32(*(uint32_u *)local_f8 & 0x7fffffff) >= a3)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    shadow_3 = v2;
    if (as_f32(local_e8 & 0x7fffffff) >= a3) {
        v3 = 1;
    } else if (!(as_f32(*(uint32_u *)&local_f8[4] & 0x7fffffff) >= a3)) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    shadow_2 = v3;
    if (as_f32((uint32_t)((uint128_t)local_e4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= a3) {
        v4 = 1;
    } else if (!(as_f32((uint32_t)((uint128_t)*(uint32_u *)local_f0 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= a3)) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    if (v2 != 0 || (uint32_t)v3 != 0 || v4 != 0) {
        a1->f0x20_32 = 2;
        v5 = ((((((v4 | 8) << 1) | (uint32_t)v3) << 1) | v2) << 24) | ((a1->f0x24_32 & 1) << 27) | ((uint32_t)v1 & 0xffffff);
        v6 = a1->f0x18_32;
        v7 = v6 + 4;
        a1->f0x18_32 = v7;
        v8 = a1->f0x1c_32;
        if (v7 > v8) {
            v9 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 1);
            a1->f0x1c_32 = v9;
            v10 = a1->f0x10_64;
            if (v10 != 0 || v9 >= 1) {
                a1->f0x10_64 = sub_140324c10(v10, (uint32_t)v9, 8) /* likely */;
            }
            v2 = shadow_3;
            v3 = shadow_2;
        }
        *(uint32_u *)(v6 + a1->f0x10_64) = v5;
        local_118 = 0;
        local_110 = v1;
        if (v1 < 1) {
            return;
        }
        v11 = 0;
        do {
            v12 = v11 + a2->f0x0_64;
            v13 = (void *)(v12 + 4);
            v14 = *(float_u *)v13;
            v15 = (void *)(v12 + 8);
            v16 = *(uint32_u *)v15;
            v17 = (void *)(v12 + 12);
            v18 = *(float_u *)v17;
            if (v2 != 0) {
                v19 = *(uint32_u *)v12;
            } else {
                v19 = 0;
            }
            if ((uint32_t)v3 == 0) {
                v14 = 0.0f;
            }
            if (v4 == 0) {
                v16 = 0;
            }
            v20 = v14 * v14 + as_f32((uint32_t)v19) * as_f32((uint32_t)v19) + as_f32((uint32_t)v16) * as_f32((uint32_t)v16) + v18 * v18;
            v21 = *(float_u *)&g_1422b4be8;
            v22 = *(float_u *)&g_1422b4be4;
            v23 = *(uint32_u *)&g_1422b4be0;
            if (!(v20 > 1e-8f)) {
                v24 = *(uint32_u *)&g_1422b4bec;
                v25 = v23;
                v26 = v22;
                v27 = (uint128_t)as_u32(v21);
            } else {
                v28 = 1.0f / f32_sqrt(v20);
                v24 = insert128(0x3f800000, as_u32(v28 * v18), 0, 32);
                v25 = insert128(v19, as_u32(as_f32((uint32_t)v19) * v28), 0, 32);
                v26 = v14 * v28;
                v27 = insert128(v16, as_u32(as_f32((uint32_t)v16) * v28), 0, 32);
            }
            if (0.0f > as_f32((uint32_t)v24)) {
                v26 = as_f32(as_u32(v26) ^ 0x80000000);
                v25 = v25 ^ 0x80000000;
                v27 = v27 ^ 0x80000000;
                v24 = v24 ^ 0x80000000;
            }
            v29 = v26 * v26 + as_f32((uint32_t)v25) * as_f32((uint32_t)v25) + as_f32((uint32_t)v27) * as_f32((uint32_t)v27) + as_f32((uint32_t)v24) * as_f32((uint32_t)v24);
            if (!(v29 > 1e-8f)) {
                v30 = v22;
                v31 = v21;
            } else {
                v32 = 1.0f / f32_sqrt(v29);
                v23 = insert128(v25, as_u32(as_f32((uint32_t)v25) * v32), 0, 32);
                v30 = v26 * v32;
                v31 = as_f32((uint32_t)v27) * v32;
            }
            if (v2 == 0) {
                v33 = 0;
                v34 = (uint128_t)as_u32(v22);
            } else {
                v35 = 0x7fff - (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v23) * -32767.0f);
                v36 = a1->f0x18_32;
                v37 = v36 + 2;
                a1->f0x18_32 = v37;
                v38 = a1->f0x1c_32;
                if (v37 > v38) {
                    v39 = (uint32_t)sub_1402d7bd0((uint32_t)v37, (uint32_t)v38, 1);
                    a1->f0x1c_32 = v39;
                    v40 = a1->f0x10_64;
                    if (v40 != 0 || v39 >= 1) {
                        a1->f0x10_64 = sub_140324c10(v40, (uint32_t)v39, 8) /* likely */;
                    }
                    v3 = shadow_2;
                }
                *(uint16_u *)(v36 + a1->f0x10_64) = v35;
                v33 = v35;
                v34 = *(uint32_u *)&g_1422b4be4;
                v21 = *(float_u *)&g_1422b4be8;
            }
            if ((uint32_t)v3 == 0) {
                v41 = 0;
            } else {
                v42 = 0x7fff - (uint16_t)f32_to_i32_trunc(v30 * -32767.0f);
                v43 = a1->f0x18_32;
                v44 = v43 + 2;
                a1->f0x18_32 = v44;
                v45 = a1->f0x1c_32;
                if (v44 > v45) {
                    v46 = (uint32_t)sub_1402d7bd0((uint32_t)v44, (uint32_t)v45, 1);
                    a1->f0x1c_32 = v46;
                    v47 = a1->f0x10_64;
                    if (v47 != 0 || v46 >= 1) {
                        a1->f0x10_64 = sub_140324c10(v47, (uint32_t)v46, 8) /* likely */;
                        v3 = __clobbered_r8;
                    } else {
                        v3 = 1;
                    }
                }
                *(uint16_u *)(v43 + a1->f0x10_64) = v42;
                v41 = v42;
                v34 = *(uint32_u *)&g_1422b4be4;
                v21 = *(float_u *)&g_1422b4be8;
            }
            v48 = v4 == 0;
            if (v48) {
                v49 = 0;
            } else {
                v50 = 0x7fff - (uint16_t)f32_to_i32_trunc(v31 * -32767.0f);
                v51 = a1->f0x18_32;
                v52 = v51 + 2;
                a1->f0x18_32 = v52;
                v53 = a1->f0x1c_32;
                if (v52 > v53) {
                    v54 = (uint32_t)sub_1402d7bd0((uint32_t)v52, (uint32_t)v53, 1);
                    a1->f0x1c_32 = v54;
                    v55 = a1->f0x10_64;
                    if (v55 != 0 || v54 >= 1) {
                        a1->f0x10_64 = sub_140324c10(v55, (uint32_t)v54, 8) /* likely */;
                        v3 = __clobbered_r8;
                    } else {
                        v3 = 1;
                    }
                }
                *(uint16_u *)(v51 + a1->f0x10_64) = v50;
                v49 = v50;
                v34 = *(uint32_u *)&g_1422b4be4;
                v21 = *(float_u *)&g_1422b4be8;
            }
            if (shadow_3 == 0) {
                v56 = 0;
            } else {
                v57 = v_sitof32x4((uint128_t)((uint32_t)v33 - 0x7fff));
                v56 = insert128(v57, as_u32(as_f32((uint32_t)v57) * 3.051851e-5f), 0, 32);
            }
            if (shadow_2 == 0) {
                v58 = 0;
            } else {
                v59 = v_sitof32x4((uint128_t)((uint32_t)v41 - 0x7fff));
                v58 = insert128(v59, as_u32(as_f32((uint32_t)v59) * 3.051851e-5f), 0, 32);
            }
            if (v48) {
                v60 = 0;
            } else {
                v61 = v_sitof32x4((uint128_t)((uint32_t)v49 - 0x7fff));
                v60 = insert128(v61, as_u32(as_f32((uint32_t)v61) * 3.051851e-5f), 0, 32);
            }
            v62 = as_f32((uint32_t)v56) * as_f32((uint32_t)v56);
            v63 = as_f32((uint32_t)v58) * as_f32((uint32_t)v58);
            v64 = as_f32((uint32_t)v60) * as_f32((uint32_t)v60);
            v65 = 1.0f - v62 - v63 - v64;
            if (!(v65 > 0.0f)) {
                v66 = 0;
            } else {
                v67 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v65), 0, 32));
                if (0.0 > as_f64((uint64_t)v67)) {
                    v68 = as_f64((uint64_t)sqrt(v67, v67, v3, 1.0f) /* likely */);
                    v3 = __clobbered_r8;
                } else {
                    v68 = as_f64((uint64_t)v_fsqrt64x2(v67));
                }
                v66 = (uint64_t)as_u32((float)v68);
            }
            v69 = v63 + v62 + v64 + as_f32((uint32_t)v66) * as_f32((uint32_t)v66);
            if (0.01f >= as_f32((uint32_t)(insert128(0x3f800000, as_u32(1.0f - v69), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v70 = local_118;
            } else {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Error: Loss of normalization!", v3, 1.0f) /* likely */;
                v70 = local_118;
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"  Track: %i, Key: %i", 0, v70) /* likely */;
                sub_140398300(&local_108, u"X=%3.3f Y=%3.3f Z=%3.3f W=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v12), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v13), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v15), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v17)) /* likely */;
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"  Q : %s", *(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_100 = 0;
                v71 = local_108;
                if (v71 != 0) {
                    sub_140324820(v71) /* likely */;
                    local_108 = 0;
                }
                sub_140398300(local_f8, u"X=%3.3f Y=%3.3f Z=%3.3f W=%3.3f", (uint64_t)v_fconvert32to64x2(v56), (uint64_t)v_fconvert32to64x2((uint64_t)v58), (uint64_t)v_fconvert32to64x2(v60), (uint64_t)v_fconvert32to64x2(v66)) /* likely */;
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"  Q': %s", *(uint32_u *)local_f0 != 0 ? *(uint64_u *)local_f8 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_f0 = 0;
                v72 = *(uint64_u *)local_f8;
                if (v72 != 0) {
                    sub_140324820(v72) /* likely */;
                    *(uint64_u *)local_f8 = 0;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u" XYZ: %i, %i, %i", v33, v41, v49) /* likely */;
                v34 = *(uint32_u *)&g_1422b4be4;
                v21 = *(float_u *)&g_1422b4be8;
            }
            v73 = *(float_u *)v12;
            v74 = *(float_u *)v13;
            v75 = *(float_u *)v15;
            v76 = *(float_u *)v17;
            v77 = v74 * v74 + v73 * v73 + v75 * v75 + v76 * v76;
            if (!(v77 > 1e-8f)) {
                v78 = *(float_u *)&g_1422b4be0;
                v79 = *(float_u *)&g_1422b4bec;
                v80 = as_f32((uint32_t)v34);
                v81 = v78;
                v82 = v21;
                v83 = (uint128_t)as_u32(v79);
            } else {
                v84 = 1.0f / f32_sqrt(v77);
                v79 = *(float_u *)&g_1422b4bec;
                v78 = *(float_u *)&g_1422b4be0;
                v80 = v84 * v74;
                v81 = v84 * v73;
                v82 = v84 * v75;
                v83 = insert128(0x3f800000, as_u32(v84 * v76), 0, 32);
            }
            if (!(v69 > 1e-8f)) {
                v85 = (uint128_t)as_u32(v77);
            } else {
                v86 = 1.0f / f32_sqrt(v69);
                v34 = insert128(v58, as_u32(as_f32((uint32_t)v58) * v86), 0, 32);
                v78 = as_f32((uint32_t)v56) * v86;
                v21 = as_f32((uint32_t)v60) * v86;
                v79 = as_f32((uint32_t)v66) * v86;
                v85 = insert128(0x3f800000, as_u32(v86), 0, 32);
            }
            v87 = insert128(v34, as_u32(as_f32((uint32_t)v34) * v80 + v78 * v81 + v21 * v82 + v79 * as_f32((uint32_t)v83)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(0.9999999f > as_f32((uint32_t)v87 & 0x7fffffff))) {
                v88 = 0.0f;
            } else {
                if (!(-1.0f > as_f32((uint32_t)v87))) {
                    v89 = insert128(v87, as_u32(f32_min_x86(as_f32((uint32_t)v87), 1.0f)), 0, 32);
                } else {
                    v89 = 0xbf800000;
                }
                v88 = as_f32((uint32_t)acosf(v89, 0.9999999f, v85, v83) /* likely */) * 0.31830987f;
            }
            a1->f0x0_f32 = f32_max_x86(a1->f0x0_f32, v88);
            a1->f0x8_f64 = (double)v88 + a1->f0x8_f64;
            local_118 = (uint32_t)v70 + 1;
            v90 = local_110;
            local_110 = v90 - 1;
            a2 = (struct s_1403f2380_1 *)shadow_1;
            v11 = v11 + 16;
            v2 = shadow_3;
            v3 = shadow_2;
        } while (v90 != 1);
    } else {
        sub_1403f2cc0(a1, a2);
    }
    return;
}
