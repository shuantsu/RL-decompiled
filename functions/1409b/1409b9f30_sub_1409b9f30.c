/* sub_1409b9f30 @ 0x1409b9f30
 * 1475 bytes, 31 blocks, 322 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b9fb5 (indirect)
 *   0x1409b9fc6 sub_140324960
 *   0x1409b9fe9 (indirect)
 *   0x1409ba064 sub_1408de020
 *   0x1409ba083 sub_14096b360
 *   0x1409ba0a3 sub_1402790b0
 *   0x1409ba0c1 (indirect)
 *   0x1409ba16b sub_140979080
 *   0x1409ba190 sub_140979080
 *   0x1409ba1b0 sub_140979080
 *   0x1409ba1d0 sub_140979080
 *   0x1409ba2bf sub_140979080
 *   0x1409ba30d sqrt (import)
 *   0x1409ba331 (indirect)
 *   0x1409ba344 (indirect)
 *   0x1409ba3ec (indirect)
 *   0x1409ba3f5 sub_1409862b0
 *   0x1409ba412 (indirect)
 *   0x1409ba4be sub_140324820
 *   0x1409ba4e2 __security_check_cookie
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1409b9f30(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2f0_64, f0x2f8_64, f0x680_64 */

struct s_1409b9f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64; /* pointer */
    uint8_t _pad_0x418[8];
    uint64_t f0x420_64; /* pointer */
    uint8_t _pad_0x428[56];
    uint64_t f0x460_64; /* pointer */
    uint32_t f0x468_32;
    uint8_t _pad_0x46c[64];
    union { uint32_t f0x4ac_32; float f0x4ac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b9f30_32) == 1200, "");

struct s_14096b360_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b9f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b9f30_33) == 120, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b9f30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b9f30_34) == 12, "");

struct s_1409b9f30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b9f30_35) == 12, "");

struct s_1409b9f30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b9f30_36) == 12, "");

struct s_1409b9f30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b9f30_37) == 12, "");

// 0x1409b9f30 sub_1409b9f30 (1475 bytes)
// likely: the result (heuristic)
uint64_t sub_1409b9f30(struct class_141cdf598 *a1)
{
    uint64_t v1, v5, v8, v9, v10, v14, v17, v18, v20, v42, v43, v44, v45, v65;
    struct s_1409b9f30_32 *v2;
    void *v3, *v6, *v12, *v13, *v25, *v27, *v53, *v57;
    uint32_t v4;
    int32_t v7, v11, v16, v21, v22, v23, v24, v66, v67;
    uint8_t v15;
    float v19, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v46, v47, v48, v49, v50, v54, v55,
        v56, v58, v59, v60, v61, v62, v63, v64;
    struct s_1409b9f30_34 *v26;
    struct s_1409b9f30_35 *v28;
    struct s_1409b9f30_36 *v29;
    struct s_1409b9f30_37 *v30;
    double v51;
    uint128_t v52;
    uint8_t local_1c8[48];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[8];
    uint8_t local_f8[12];
    uint8_t local_ec[12];
    uint8_t local_e0[12];
    uint8_t local_d4[28];
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_ac[8];
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint8_t local_94[8];
    uint32_t local_8c;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1c8;
    v2 = (struct s_1409b9f30_32 *)a1->f0x280_64;
    local_110 = (uint64_t)v2;
    if (v2 == NULL) {
        return v1;
    }
    if (a1->f0x2f0_64 == 0) {
        return v1;
    }
    if (a1->f0x2f8_64 == 0) {
        return v1;
    }
    v3 = (void *)a1->f0x680_64;
    if (v3 == NULL) {
        return v1;
    }
    if ((int32_t)v2->f0x468_32 < 1) {
        return v1;
    }
    v4 = (uint32_t)(VCALL(v3, 55)(v3) /* likely */ * 3) << 2;
    v5 = sub_140324960(v4, 8) /* likely */;
    v6 = *(ptr_u *)v3;
    local_188 = v5;
    VTCALL(v6, 47)(v3, v5, 12) /* likely */;
    local_190 = 0;
    if ((int32_t)v2->f0x468_32 < 1) {
        v1 = sub_140324820(v5) /* likely */;
        return v1;
    }
    local_178 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        v10 = sub_1408de020(a1, *(uint64_u *)(((int64_t)v7 << 5) + v2->f0x460_64));
        if ((uint32_t)v10 == -1) goto continue_b25;
        v11 = (uint32_t)sub_14096b360(a1->f0x2f0_64, a1->f0x280_64, (uint32_t)v10);
        if (v11 == -1) goto continue_b25;
        v12 = (void *)sub_1402790b0(*(uint64_u *)(*(uint64_u *)(a1->f0x2f8_64 + 112) + ((int64_t)v11 << 3)));
        if (v12 == NULL) goto continue_b25;
        if ((uint32_t)VCALL(v12, 19)(v12) /* likely */ == 0) goto continue_b25;
        v13 = (void *)v2->f0x460_64;
        local_198 = v8;
        v14 = v9 + (uint64_t)v13;
        v15 = *(uint8_t *)(v14 + 8);
        if (v15 == 1) {
            local_198 = 2;
        } else if (v15 == 2) {
            local_198 = (uint32_t)v15 - 1;
        }
        v16 = *(uint32_u *)(v14 + 24);
        local_194 = v8;
        if (v16 < 1) goto continue_b25;
        local_180 = v8;
        do {
            v17 = v2->f0x420_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v13 + v9 + 16) + v8) << 4);
            v18 = *(uint64_u *)(v17 + 4);
            v19 = *(float_u *)(v17 + 12);
            v20 = v2->f0x410_64 + ((int64_t)*(int32_u *)v17 << 2);
            v21 = *(uint32_u *)v20;
            v22 = *(uint32_u *)(v20 + 4);
            v23 = *(uint32_u *)(v20 + 8);
            v24 = *(uint32_u *)(v20 + 12);
            v25 = (void *)local_188;
            local_150 = v21;
            local_14c = v22;
            local_148 = v23;
            local_144 = v24;
            v26 = (struct s_1409b9f30_34 *)sub_140979080(local_f8, v25 + (int64_t)v21 * 12);
            v27 = (void *)local_188;
            *(uint64_u *)local_b8 = v26->f0x0_64;
            local_b0 = v26->f0x8_32;
            v28 = (struct s_1409b9f30_35 *)sub_140979080(local_ec, v27 + (int64_t)v22 * 12);
            *(uint64_u *)local_ac = v28->f0x0_64;
            local_a4 = v28->f0x8_32;
            v29 = (struct s_1409b9f30_36 *)sub_140979080(local_e0, v27 + (int64_t)v23 * 12);
            *(uint64_u *)local_a0 = v29->f0x0_64;
            local_98 = v29->f0x8_32;
            v30 = (struct s_1409b9f30_37 *)sub_140979080(local_d4, v27 + (int64_t)v24 * 12);
            v31 = *(float_u *)local_a0;
            v32 = *(float_u *)local_ac;
            v33 = *(float_u *)&local_ac[4];
            v34 = as_f32(local_a4);
            *(uint64_u *)local_94 = v30->f0x0_64;
            v35 = v30->f0x8_f32;
            v36 = *(float_u *)local_b8 * as_f32((uint32_t)v18);
            local_8c = as_u32(v35);
            *(uint64_u *)local_108 = v18;
            v37 = *(float_u *)&local_108[4];
            v38 = 1.0f - as_f32((uint32_t)v18) - v37 - v19;
            v39 = v32 * v37 + v36 + v31 * v19 + *(float_u *)local_94 * v38;
            v40 = v33 * v37 + *(float_u *)&local_b8[4] * as_f32((uint32_t)v18) + *(float_u *)&local_a0[4] * v19 + *(float_u *)&local_94[4] * v38;
            v41 = v34 * v37 + as_f32(local_b0) * as_f32((uint32_t)v18) + as_f32(local_98) * v19 + v35 * v38;
            v42 = (uint64_t)local_b8;
            v43 = (uint64_t)&local_150;
            v44 = 4;
            for (;;) {
                v45 = *(uint64_u *)v42;
                v46 = *(float_u *)(v42 + 8);
                sub_140979080(&local_170, v42);
                v47 = as_f32((uint32_t)v45) - v39;
                v48 = v46 - v41;
                v49 = as_f32((uint32_t)(v45 >> 32)) - v40;
                v50 = v49 * v49 + v47 * v47 + v48 * v48;
                v51 = (double)v50;
                if (0.0 > v51) {
                    v52 = sqrt(&local_170, v42, insert128(((uint128_t)(uint32_t)(v45 >> 32) << 96) | (((uint128_t)(uint32_t)(v45 >> 32) << 64) | (((uint64_t)(uint32_t)(v45 >> 32) << 32) | (uint32_t)(v45 >> 32))), as_u32(v50), 0, 32)) /* likely */;
                } else {
                    v52 = v_fsqrt64x2((uint128_t)as_u64(v51));
                }
                if (!((float)as_f64((uint64_t)v52) > *(float_u *)(a1->f0x280_64 + 1196))) {
                    v53 = *(ptr_u *)VCALL(v12, 20)(v12) /* likely */;
                    VCALL(v53, 16)(v53, &local_140) /* likely */;
                    v54 = as_f32(local_16c) - as_f32(local_118);
                    v55 = as_f32(local_170) - as_f32(local_11c);
                    v56 = as_f32(local_168) - as_f32(local_114);
                    v57 = *(ptr_u *)v3;
                    v58 = as_f32(local_124) * v56;
                    v59 = as_f32(local_130) * v54 + as_f32(local_13c) * v55;
                    v60 = as_f32(local_138) * v55;
                    local_160 = as_u32(as_f32(local_134) * v54 + as_f32(local_140) * v55 + as_f32(local_128) * v56);
                    v61 = v59 + v58;
                    v62 = as_f32(local_120) * v56;
                    v63 = as_f32(local_12c) * v54 + v60;
                    local_15c = as_u32(v61);
                    v64 = v63 + v62;
                    local_158 = as_u32(v64);
                    sub_1409862b0(VTCALL(v57, 86)(v3, v62, v64, v61) /* likely */);
                    VCALL(v3, 29)(v3, *(uint32_u *)v43, v53, &local_160, local_198) /* likely */;
                }
                v65 = v44 - 1;
                if (v44 != 1) {
                    v42 = v42 + 12;
                    v43 = v43 + 4;
                    v44 = v65;
                } else {
                    break;
                }
            }
            v66 = local_194 + 1;
            v2 = (struct s_1409b9f30_32 *)local_110;
            v8 = local_180 + 4;
            v9 = local_178;
            local_194 = v66;
            local_180 = v8;
            v13 = (void *)v2->f0x460_64;
        } while (v66 < *(int32_u *)(v13 + v9 + 24));
        v8 = v65;
    continue_b25:
        v9 = v9 + 32;
        v67 = local_190 + 1;
        local_178 = v9;
        local_190 = v67;
        v7 = v67;
    } while (v7 < (int32_t)v2->f0x468_32);
    v5 = local_188;
    v1 = sub_140324820(v5) /* likely */;
    return v1;
}
