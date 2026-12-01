/* sub_1404bf940 @ 0x1404bf940
 * 1839 bytes, 59 blocks, 448 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bf9a3 sub_1404b17d0
 *   0x1404bf9b0 sub_1404b2130
 *   0x1404bfa1e sub_1404ad5f0
 *   0x1404bfa7b sub_1402d7bd0
 *   0x1404bfaa0 sub_140324c10
 *   0x1404bfae5 sub_1402d7bd0
 *   0x1404bfb0a sub_140324c10
 *   0x1404bfb61 sub_1402d7bd0
 *   0x1404bfb86 sub_140324c10
 *   0x1404bfbdd sub_1402d7bd0
 *   0x1404bfc02 sub_140324c10
 *   0x1404bfc51 sub_1402d7bd0
 *   0x1404bfc76 sub_140324c10
 *   0x1404bfcc5 sub_1402d7bd0
 *   0x1404bfcea sub_140324c10
 *   0x1404bfe2c sub_1402d7bd0
 *   0x1404bfe51 sub_140324c10
 *   0x1404bfec8 sub_1402d7bd0
 *   0x1404bfeed sub_140324c10
 *   0x1404bff53 sub_1402d7bd0
 *   0x1404bff78 sub_140324c10
 *   0x1404bffeb sub_14096f160
 *   0x1404c0000 sub_140324820
 *   0x1404c0019 sub_140324820
 *   0x1404c0026 __security_check_cookie
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1404bf940(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad5f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct class_141babf38; /* likely: a class, its layout is in types.h; fields used here: f0x2b8_8, f0x2bc_32 */

struct s_1404bf940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bf940_32) == 16, "");

// 0x1404bf940 sub_1404bf940 (1839 bytes)
// likely: the result (heuristic)
uint64_t sub_1404bf940(struct class_141babf38 *a1)
{
    float v1, v2, v3, v4, v11, v13, v14, v15, v16, v17, v19, v20, v21, v22;
    uint8_t v5;
    int32_t v6, v24, v27, v28, v29, v31, v33, v34, v35, v37, v39, v42, v43, v44, v46, v48, v49, v50, v52,
        v54, v55, v56, v58, v60, v61, v62, v64, v66, v67, v68, v70;
    uint64_t v7, v8, v12, v40, v73, v74, v75;
    uint32_t v9, v23, v26;
    void *v10, *v25, *v30, *v32, *v36, *v38, *v45, *v47, *v51, *v53, *v57, *v59, *v63, *v65, *v69, *v71,
        *v72;
    uint128_t v18;
    struct s_1404bf940_32 *v41;
    uint8_t local_158[32];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_fc;
    uint8_t local_e8[48];

    sub_1404b17d0(a1, &local_108);
    sub_1404b2130(a1, &local_118);
    v1 = as_f32(local_118);
    if (a1->f0x2b8_8 == 1) {
        v1 = (as_f32(local_fc) - as_f32(local_108)) / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x2bc_32)) * 0.3f + v1;
    }
    v2 = v1 * 0.5f;
    v3 = as_f32(local_114) * 0.5f;
    v4 = as_f32(local_110) * 0.5f;
    sub_1404ad5f0(a1, local_e8);
    local_138 = 0;
    *(uint64_u *)local_130 = 0;
    v5 = a1->f0x2b8_8;
    if (v5 != 0) {
        if (v5 == 1) {
            v6 = 0;
            v7 = (uint64_t)local_e8;
            v8 = 0;
            v9 = 0;
            v10 = NULL;
            for (;;) {
                v11 = *(float_u *)(v7 + 4);
                v12 = (uint64_t)local_158 + (((uint64_t)((int64_t)v6 + 1) % 6) << 3);
                v13 = *(float_u *)(v12 + 116) - v11;
                v14 = *(float_u *)v7;
                v15 = *(float_u *)(v12 + 112) - v14;
                v16 = v15 * v15 + v13 * v13;
                if (!(v16 > 1e-8f)) {
                    v17 = 0.0f;
                    v18 = 0;
                } else {
                    v19 = 1.0f / f32_sqrt(v16);
                    v17 = v19 * v15;
                    v18 = insert128(0x3f800000, as_u32(v19 * v13), 0, 32);
                }
                v20 = v17 * 0.0f - as_f32((uint32_t)v18) * 0.0f;
                v21 = 0.0f - v17;
                v22 = as_f32((uint32_t)v18) - 0.0f;
                v23 = v8 + 1;
                *(uint32_u *)local_130 = v23;
                if ((int32_t)v23 > (int32_t)v9) {
                    v24 = (uint32_t)sub_1402d7bd0(v23, v9, 16);
                    *(uint32_u *)&local_130[4] = v24;
                    v10 = (void *)local_138;
                    if (v10 != NULL || v24 >= 1) {
                        v10 = (void *)sub_140324c10(v10, (uint32_t)(v24 << 4), 8) /* likely */;
                        local_138 = (uint64_t)v10;
                    }
                }
                v25 = v10 + ((int64_t)(int32_t)v8 << 4);
                *(uint64_u *)v25 = v_shuffle32x4(insert128(v18, as_u32(v22), 0, 32), (uint128_t)as_u32(v21), 0, 4, 1, 5);
                *(float_u *)(v25 + 8) = v20;
                *(float_u *)(v25 + 12) = (v15 * 0.5f + v14) * v22 + (v13 * 0.5f + v11) * v21 + v20 * 0.0f;
                v26 = v6 + 1;
                if (v26 > 5) break;
                v6 = v26;
                v7 = v7 + 8;
                v8 = *(uint32_u *)local_130;
                v9 = *(uint32_u *)&local_130[4];
                v10 = (void *)local_138;
            }
            v27 = *(uint32_u *)local_130;
            v28 = v27 + 1;
            *(uint32_u *)local_130 = v28;
            v29 = *(uint32_u *)&local_130[4];
            if (v28 <= v29) {
                v30 = (void *)local_138;
            } else {
                v31 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 16);
                *(uint32_u *)&local_130[4] = v31;
                v30 = (void *)local_138;
                if (v30 != NULL || v31 >= 1) {
                    v30 = (void *)sub_140324c10(v30, (uint32_t)(v31 << 4), 8) /* likely */;
                    local_138 = (uint64_t)v30;
                }
            }
            v32 = v30 + ((int64_t)v27 << 4);
            *(uint64_u *)v32 = 0;
            *(uint32_u *)(v32 + 8) = 0x3f800000;
            *(float_u *)(v32 + 12) = v4 + 0.0f;
            v33 = *(uint32_u *)local_130;
            v34 = v33 + 1;
            *(uint32_u *)local_130 = v34;
            v35 = *(uint32_u *)&local_130[4];
            if (v34 <= v35) {
                v36 = (void *)local_138;
            } else {
                v37 = (uint32_t)sub_1402d7bd0((uint32_t)v34, (uint32_t)v35, 16);
                *(uint32_u *)&local_130[4] = v37;
                v36 = (void *)local_138;
                if (v36 != NULL || v37 >= 1) {
                    v36 = (void *)sub_140324c10(v36, (uint32_t)(v37 << 4), 8) /* likely */;
                    local_138 = (uint64_t)v36;
                }
            }
            v38 = v36 + ((int64_t)v33 << 4);
            *(uint64_u *)v38 = 0;
            *(uint32_u *)(v38 + 8) = 0xbf800000;
            *(float_u *)(v38 + 12) = 0.0f - v4 * -1.0f;
        }
    } else {
        *(uint32_u *)local_130 = 1;
        v39 = (uint32_t)sub_1402d7bd0(1, 0, 16);
        *(uint32_u *)&local_130[4] = v39;
        v40 = local_138;
        if (v40 != 0 || v39 >= 1) {
            v41 = (struct s_1404bf940_32 *)sub_140324c10(v40, (uint32_t)(v39 << 4), 8) /* likely */;
            local_138 = (uint64_t)v41;
        } else {
            v41 = NULL;
        }
        v41->f0x0_64 = 0x3f800000;
        v41->f0x8_32 = 0;
        v41->f0xc_32 = as_u32(v2) ^ 0x80000000;
        v42 = *(uint32_u *)local_130;
        v43 = v42 + 1;
        *(uint32_u *)local_130 = v43;
        v44 = *(uint32_u *)&local_130[4];
        if (v43 <= v44) {
            v45 = (void *)local_138;
        } else {
            v46 = (uint32_t)sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 16);
            *(uint32_u *)&local_130[4] = v46;
            v45 = (void *)local_138;
            if (v45 != NULL || v46 >= 1) {
                v45 = (void *)sub_140324c10(v45, (uint32_t)(v46 << 4), 8) /* likely */;
                local_138 = (uint64_t)v45;
            }
        }
        v47 = v45 + ((int64_t)v42 << 4);
        *(uint64_u *)v47 = 0x3f80000000000000;
        *(uint32_u *)(v47 + 8) = 0;
        *(uint32_u *)(v47 + 12) = as_u32(v3) ^ 0x80000000;
        v48 = *(uint32_u *)local_130;
        v49 = v48 + 1;
        *(uint32_u *)local_130 = v49;
        v50 = *(uint32_u *)&local_130[4];
        if (v49 <= v50) {
            v51 = (void *)local_138;
        } else {
            v52 = (uint32_t)sub_1402d7bd0((uint32_t)v49, (uint32_t)v50, 16);
            *(uint32_u *)&local_130[4] = v52;
            v51 = (void *)local_138;
            if (v51 != NULL || v52 >= 1) {
                v51 = (void *)sub_140324c10(v51, (uint32_t)(v52 << 4), 8) /* likely */;
                local_138 = (uint64_t)v51;
            }
        }
        v53 = v51 + ((int64_t)v48 << 4);
        *(uint64_u *)v53 = 0;
        *(uint32_u *)(v53 + 8) = 0x3f800000;
        *(uint32_u *)(v53 + 12) = as_u32(v4) ^ 0x80000000;
        v54 = *(uint32_u *)local_130;
        v55 = v54 + 1;
        *(uint32_u *)local_130 = v55;
        v56 = *(uint32_u *)&local_130[4];
        if (v55 <= v56) {
            v57 = (void *)local_138;
        } else {
            v58 = (uint32_t)sub_1402d7bd0((uint32_t)v55, (uint32_t)v56, 16);
            *(uint32_u *)&local_130[4] = v58;
            v57 = (void *)local_138;
            if (v57 != NULL || v58 >= 1) {
                v57 = (void *)sub_140324c10(v57, (uint32_t)(v58 << 4), 8) /* likely */;
                local_138 = (uint64_t)v57;
            }
        }
        v59 = v57 + ((int64_t)v54 << 4);
        *(uint64_u *)v59 = 0xbf800000;
        *(uint32_u *)(v59 + 8) = 0;
        *(float_u *)(v59 + 12) = v2;
        v60 = *(uint32_u *)local_130;
        v61 = v60 + 1;
        *(uint32_u *)local_130 = v61;
        v62 = *(uint32_u *)&local_130[4];
        if (v61 <= v62) {
            v63 = (void *)local_138;
        } else {
            v64 = (uint32_t)sub_1402d7bd0((uint32_t)v61, (uint32_t)v62, 16);
            *(uint32_u *)&local_130[4] = v64;
            v63 = (void *)local_138;
            if (v63 != NULL || v64 >= 1) {
                v63 = (void *)sub_140324c10(v63, (uint32_t)(v64 << 4), 8) /* likely */;
                local_138 = (uint64_t)v63;
            }
        }
        v65 = v63 + ((int64_t)v60 << 4);
        *(uint64_u *)v65 = 0xbf80000000000000;
        *(uint32_u *)(v65 + 8) = 0;
        *(float_u *)(v65 + 12) = v3;
        v66 = *(uint32_u *)local_130;
        v67 = v66 + 1;
        *(uint32_u *)local_130 = v67;
        v68 = *(uint32_u *)&local_130[4];
        if (v67 <= v68) {
            v69 = (void *)local_138;
        } else {
            v70 = (uint32_t)sub_1402d7bd0((uint32_t)v67, (uint32_t)v68, 16);
            *(uint32_u *)&local_130[4] = v70;
            v69 = (void *)local_138;
            if (v69 != NULL || v70 >= 1) {
                v69 = (void *)sub_140324c10(v69, (uint32_t)(v70 << 4), 8) /* likely */;
                local_138 = (uint64_t)v69;
            }
        }
        v71 = v69 + ((int64_t)v66 << 4);
        *(uint64_u *)v71 = 0;
        *(uint32_u *)(v71 + 8) = 0xbf800000;
        *(float_u *)(v71 + 12) = v4;
    }
    v72 = (void *)a1 + 720;
    *(uint128_u *)v72 = 0;
    *(uint128_u *)((void *)a1 + 736) = 0;
    *(uint128_u *)((void *)a1 + 752) = 0;
    *(uint128_u *)((void *)a1 + 768) = 0;
    *(uint128_u *)((void *)a1 + 784) = 0;
    *(uint128_u *)((void *)a1 + 800) = 0;
    *(uint128_u *)((void *)a1 + 816) = 0;
    *(uint128_u *)((void *)a1 + 832) = 0;
    local_128 = 0;
    local_120 = 0;
    v73 = sub_14096f160(v72, &local_138, &local_128);
    local_120 = 0;
    v74 = local_128;
    if (v74 != 0) {
        v73 = sub_140324820(v74) /* likely */;
        local_128 = 0;
    }
    *(uint64_u *)local_130 = 0;
    v75 = local_138;
    if (v75 != 0) {
        v73 = sub_140324820(v75) /* likely */;
    }
    return v73;
}
