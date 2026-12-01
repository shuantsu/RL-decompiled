/* sub_140e8be30 @ 0x140e8be30
 * 2091 bytes, 56 blocks, 494 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8bec2 (indirect)
 *   0x140e8beef (indirect)
 *   0x140e8bf16 (indirect)
 *   0x140e8bf36 (indirect)
 *   0x140e8bf56 (indirect)
 *   0x140e8bf76 (indirect)
 *   0x140e8bf96 (indirect)
 *   0x140e8bfc0 (indirect)
 *   0x140e8bffd (indirect)
 *   0x140e8c03c (indirect)
 *   0x140e8c0a9 sub_14094ce20
 *   0x140e8c107 (indirect)
 *   0x140e8c22a sub_1405cb2f0
 *   0x140e8c2ce sub_140324c10
 *   0x140e8c305 sub_140324c10
 *   0x140e8c311 sub_140f3bfa0
 *   0x140e8c37e sub_140ed90c0
 *   0x140e8c3c0 sub_1402d7bd0
 *   0x140e8c3dd sub_140324c10
 *   0x140e8c48d sqrt (import)
 *   0x140e8c4cc sub_1402d7bd0
 *   0x140e8c4ef sub_140324c10
 *   0x140e8c591 sub_140324c10
 *   0x140e8c5ac memcpy (import)
 *   0x140e8c5da (indirect)
 *   0x140e8c5e6 sub_140324820
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142515720 g_142515720 read 8
 * interface:
 *   signature: void sub_140e8be30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8be30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140e8be30_33 * */
    uint8_t _pad_0x138[2712];
    uint64_t f0xbd0_64;
    uint32_t f0xbd8_32;
    uint32_t f0xbdc_32;
    uint64_t f0xbe0_64; /* struct s_140e8be30_34 * */
    uint32_t f0xbe8_32;
    uint32_t f0xbec_32;
    union { uint32_t f0xbf0_32; float f0xbf0_f32; };
    union { uint32_t f0xbf4_32; float f0xbf4_f32; };
    uint8_t _pad_0xbf8[4];
    uint32_t f0xbfc_32;
    uint32_t f0xc00_32;
    uint32_t f0xc04_32;
    uint32_t f0xc08_32;
    uint32_t f0xc0c_32;
    uint64_t f0xc10_64;
    uint32_t f0xc18_32;
    uint64_t f0xc1c_64;
    union { uint32_t f0xc24_32; float f0xc24_f32; };
    uint64_t f0xc28_64;
    uint32_t f0xc30_32;
    uint64_t f0xc34_64;
    uint32_t f0xc3c_32;
    union { uint32_t f0xc40_32; float f0xc40_f32; };
    uint8_t _pad_0xc44[4];
    uint32_t f0xc48_32;
    uint32_t f0xc4c_32;
    uint32_t f0xc50_32;
    uint8_t _pad_0xc54[4];
    uint64_t f0xc58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8be30_0) == 3168, "");

struct s_140e8be30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8be30_1) == 48, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140e8be30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8be30_32) == 476, "");

struct s_140e8be30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8be30_33) == 1364, "");

struct s_140e8be30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8be30_34) == 12, "");

struct s_140e8be30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8be30_35) == 12, "");

// 0x140e8be30 sub_140e8be30 (2091 bytes)
// likely: that there is no result (heuristic)
void sub_140e8be30(struct s_140e8be30_0 *a1, struct s_140e8be30_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v20, *v21, *v40, *v75, *v88;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v23, v28, v30, v34, v55, v57, v64, v66, v68, v72,
        v73, v76, v87, v91, v92, v94, v96;
    bool v19;
    uint32_t v22, v24, v29, v31, v33, v47, v65, v70, v90, v93, v95;
    float v25, v26, v27, v35, v36, v38, v42, v43, v45, v46, v49, v50, v52, v58, v59, v60, v67, v74, v77,
        v78, v79, v80, v81, v82, v85;
    uint128_t v32, v39, v84;
    struct s_14094ce20_0 *v37;
    int32_t v41, v44, v48, v51, v53, v54, v56, v69, v86, v89;
    int64_t v61;
    struct s_140e8be30_35 *v62;
    struct s_140e8be30_34 *v63, *v71;
    double v83;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint128_t local_108;
    uint32_t local_f8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    local_1a4 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_1a4) /* likely */;
    local_158 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_158) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_118) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_128) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &local_150) /* likely */;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_138) /* likely */;
    shadow_3 = 0;
    v15 = (void *)a2->f0x28_64;
    v16 = *(uint8_t *)v15;
    a2->f0x28_64 = (uint64_t)v15 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v16 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_3 = shadow_3 != 0;
    shadow_1 = 0;
    v17 = (void *)a2->f0x28_64;
    v18 = *(uint8_t *)v17;
    a2->f0x28_64 = (uint64_t)v17 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v18 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v19 = shadow_1 != 0;
    shadow_1 = v19;
    v20 = (void *)a2->f0x28_64;
    v21 = v20 + 1;
    a2->f0x28_64 = (uint64_t)v21;
    if (*(uint8_t *)v21 != 65) {
        v22 = v19;
    } else {
        a2->f0x28_64 = (uint64_t)v20 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v22 = shadow_1;
    }
    v23 = local_138;
    v24 = local_130;
    v25 = as_f32(local_150);
    v26 = as_f32(local_14c);
    v27 = as_f32(local_148);
    v28 = local_128;
    v29 = local_120;
    v30 = local_118;
    v31 = local_110;
    v32 = local_108;
    v33 = local_f8;
    v34 = local_158;
    local_198 = v34;
    v35 = as_f32(local_1a4);
    if (shadow_3 == 0) {
        v36 = a1->f0xbf0_f32;
        v37 = *(ptr_u *)&g_1424ffc98;
        if (v37 == NULL) {
            v38 = -1.0f;
        } else {
            v39 = sub_14094ce20(v37);
            v38 = as_f32((uint32_t)v39) - v36;
        }
        if (!((double)v38 > 0.01)) {
            *(uint32_u *)shadow_2 = 0;
            return;
        }
    }
    if (v34 == 0 || (!f32_unordered(v25, 0.0f) && !f32_lessgreater(v25, 0.0f) && !f32_unordered(v26, 0.0f) && !f32_lessgreater(v26, 0.0f) && !f32_unordered(v27, 0.0f) && !f32_lessgreater(v27, 0.0f) && v22 == 0)) {
        *(uint32_u *)shadow_2 = 0;
        return;
    }
    v40 = (void *)a1->f0xc58_64;
    if (v40 != NULL) {
        if ((uint32_t)VCALL(v40, 14)(v40) /* likely */ == 0 && a1->f0xc58_64 != v34) {
            *(uint32_u *)shadow_2 = 0;
            return;
        }
    }
    *(uint128_u *)&a1->f0xc40_32 = v32;
    a1->f0xc50_32 = v33;
    v41 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xc48_32)) * v35);
    a1->f0xc48_32 = v41;
    v42 = v35 * a1->f0xc40_f32;
    a1->f0xc40_f32 = v42;
    v43 = 1.0f / *(float_u *)(*(uint64_u *)&g_142515720 + 472);
    a1->f0xbf4_f32 = v43;
    v44 = a1->f0xc4c_32;
    if (v44 >= 1) {
        v45 = v42 / v43;
        v46 = (float)-((int32_t)f32_to_i32_nearest(-0.5f - (v45 + v45)) >> 1) / (float)v41;
        v47 = (int32_t)f32_to_i32_nearest(v46 + v46 - 0.5f) >> 1;
        a1->f0xc0c_32 = v47;
        v48 = v41 * v47;
        a1->f0xc00_32 = v48;
        v49 = (float)v48;
        v50 = v49 / (float)v44;
        v51 = -((int32_t)f32_to_i32_nearest(-0.5f - (v50 + v50)) >> 1);
        a1->f0xc04_32 = v51;
        v52 = v49 / (float)v51;
        v53 = -((int32_t)f32_to_i32_nearest(-0.5f - (v52 + v52)) >> 1);
        a1->f0xc4c_32 = v53;
        if (v53 >= 1) {
            sub_1405cb2f0(a1, 0);
            a1->f0xc58_64 = v34;
        }
    }
    a1->f0xbf0_32 = *(uint32_u *)(a1->f0x130_64 + 1360);
    a1->f0xc10_64 = v30;
    a1->f0xc18_32 = v31;
    a1->f0xc1c_64 = ((uint64_t)as_u32(v26) << 32) | as_u32(v25);
    a1->f0xc24_f32 = v27;
    a1->f0xc28_64 = v23;
    a1->f0xc30_32 = v24;
    a1->f0xc34_64 = v28;
    a1->f0xc3c_32 = v29;
    a1->f0xbfc_32 = 0;
    a1->f0xc08_32 = 0;
    v54 = a1->f0xbdc_32;
    a1->f0xbd8_32 = 0;
    if (v54 <= -1) {
        a1->f0xbdc_32 = 0;
        v55 = a1->f0xbd0_64;
        if (v55 != 0) {
            a1->f0xbd0_64 = sub_140324c10(v55, 0, 8) /* likely */;
        }
    }
    v56 = a1->f0xbec_32;
    a1->f0xbe8_32 = 0;
    if (v56 <= -1) {
        a1->f0xbec_32 = 0;
        v57 = a1->f0xbe0_64;
        if (v57 != 0) {
            a1->f0xbe0_64 = sub_140324c10(v57, 0, 8) /* likely */;
        }
    }
    sub_140f3bfa0(a1);
    local_1a8 = 0;
    local_188 = 0;
    *(uint64_u *)local_180 = 0;
    v58 = a1->f0xc40_f32;
    if (f32_unordered(v58, 0.0f) || f32_lessgreater(v58, 0.0f)) {
        v59 = v58 / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xc50_32));
    } else {
        v59 = a1->f0xbf4_f32;
    }
    sub_140ed90c0(a1, (void *)a1 + 3040, local_140, &local_1a8, a1->f0xc50_32, v59, 0);
    v60 = as_f32(local_1a8) / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xc48_32));
    if ((int32_t)a1->f0xbe8_32 < 1) {
        v61 = 0;
        v62 = NULL;
    } else {
        v63 = (struct s_140e8be30_34 *)a1->f0xbe0_64;
        *(uint32_u *)local_180 = 1;
        v64 = sub_1402d7bd0(1, 0, 12);
        *(uint32_u *)&local_180[4] = v64;
        if ((int32_t)v64 < 1) {
            v62 = NULL;
        } else {
            v62 = (struct s_140e8be30_35 *)sub_140324c10(0, (uint32_t)(v64 * 3) << 2, 8) /* likely */;
            local_188 = (uint64_t)v62;
        }
        v62->f0x0_64 = v63->f0x0_64;
        v62->f0x8_32 = v63->f0x8_32;
        v65 = a1->f0xbe8_32;
        if ((int32_t)(v65 - 1) < 1) {
            v61 = 1;
        } else {
            v66 = 0;
            v67 = 0.0f;
            v68 = v65;
            v69 = 0;
            v61 = 1;
            v70 = v64;
            do {
                v71 = (struct s_140e8be30_34 *)a1->f0xbe0_64;
                v72 = v66 + (uint64_t)v71;
                v73 = *(uint64_u *)v72;
                v74 = *(float_u *)(v72 + 8);
                v66 = v66 + 12;
                v75 = (void *)v71 + v66;
                v76 = *(uint64_u *)v75;
                v77 = *(float_u *)(v75 + 8);
                local_1a8 = as_u32(v77);
                v78 = v74 - v77;
                v79 = as_f32((uint32_t)(v73 >> 32)) - as_f32((uint32_t)(v76 >> 32));
                local_168 = v73;
                local_168 = v76;
                v80 = as_f32((uint32_t)v73) - as_f32((uint32_t)v76);
                v81 = v78 * v78;
                v82 = v80 * v80 + v79 * v79 + v81;
                v83 = (double)v82;
                if (0.0 > v83) {
                    v84 = sqrt(as_u32(v74), v71, v81, insert128((uint128_t)v73, as_u32(v82), 0, 32)) /* likely */;
                } else {
                    v84 = v_fsqrt64x2((uint128_t)as_u64(v83));
                }
                v85 = v67 + (float)as_f64((uint64_t)v84);
                if ((uint32_t)v69 != (uint32_t)(v68 - 1) && !(v85 >= v60)) {
                    v67 = v85;
                    goto continue_b46;
                }
                v86 = (uint32_t)v61 + 1;
                *(uint32_u *)local_180 = v86;
                if (v86 > (int32_t)v70) {
                    v87 = sub_1402d7bd0((uint32_t)v86, v70, 12);
                    v70 = v87;
                    *(uint32_u *)&local_180[4] = v87;
                    if (v62 != NULL || (int32_t)v87 >= 1) {
                        v62 = (struct s_140e8be30_35 *)sub_140324c10(v62, (uint32_t)(v87 * 3) << 2, 8) /* likely */;
                        local_188 = (uint64_t)v62;
                    }
                }
                v88 = (void *)v62 + (int64_t)(int32_t)v61 * 12;
                *(uint64_u *)v88 = v76;
                *(uint32_u *)(v88 + 8) = local_1a8;
                v67 = 0.0f;
                v61 = (uint32_t)v86;
            continue_b46:
                v89 = v69 + 1;
                v90 = a1->f0xbe8_32;
                v68 = v90;
                v69 = v89;
            } while (v69 < (int32_t)(v90 - 1));
            a1 = (struct s_140e8be30_0 *)shadow_0;
        }
        v34 = local_198;
    }
    v91 = *(uint64_u *)(*(uint64_u *)v34 + 752);
    v92 = a1->f0xc1c_64;
    v93 = a1->f0xc24_32;
    v94 = a1->f0xc10_64;
    v95 = a1->f0xc18_32;
    local_198 = (uint64_t)&local_178;
    local_178 = 0;
    local_16c = 0;
    local_170 = 0;
    if ((int32_t)v61 >= 1) {
        local_16c = v61;
        v96 = sub_140324c10(0, (uint32_t)(v61 * 3) << 2, 8) /* likely */;
        local_178 = v96;
        memcpy(v96, v62, (int64_t)(int32_t)v61 * 12) /* likely */;
        local_170 = v61;
    }
    local_198 = v92;
    local_190 = v93;
    local_168 = v94;
    local_160 = v95;
    ((fn_t)v91)(v34, &local_178, &local_168, &local_198) /* likely */;
    if (v62 != NULL) {
        sub_140324820(v62) /* likely */;
    }
    *(uint32_u *)shadow_2 = 1;
    return;
}
