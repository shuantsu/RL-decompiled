/* class_141d4f678::vf78 @ 0x140b3b010
 * name: class_141d4f678::vf78 (vtable); C name class_141d4f678__vf78
 * 1834 bytes, 30 blocks, 379 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3b076 sub_1402f0540
 *   0x140b3b0d3 sub_140afae90
 *   0x140b3b10c sub_1402f0880
 *   0x140b3b148 sub_1402f0880
 *   0x140b3b247 sub_1402f0880
 *   0x140b3b2d3 sub_1402f0880
 *   0x140b3b50b sub_1402f0540
 *   0x140b3b5d5 sub_1402f0880
 *   0x140b3b5ee sub_1402f0540
 *   0x140b3b630 sub_1402f0540
 *   0x140b3b66c sub_1402f0880
 *   0x140b3b6f9 sub_1402f0540
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141d4f678 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d4f678 vtable_141d4f678 [code]
 * interface:
 *   signature: f32@xmm0 class_141d4f678__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm2); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3b010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afae90_0 * */
    uint64_t f0x10_64; /* struct s_140b3b010_35 * */
    uint8_t _pad_0x18[40];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3b010_1) == 312, "");

struct class_141d4f678; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_8 */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140b3b010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3b010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3b010_32) == 112, "");

struct s_140b3b010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3b010_33) == 129, "");

struct s_140b3b010_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3b010_34) == 12, "");

struct s_140b3b010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3b010_35) == 268, "");

// 0x140b3b010 class_141d4f678__vf78 (1834 bytes)
// likely: the result (heuristic)
float class_141d4f678__vf78(struct class_141d4f678 *this, struct s_140b3b010_1 *a2, uint64_t a3, float a4)
{
    void *v1, *v5, *v8, *v11, *v17, *v21, *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v49, *v52, *v61, *v62, *v63, *v64, *v65, *v66, *v70, *v72, *v73;
    uint64_t v2, v4, v10, v38;
    uint128_t v3, v12, v56, v67, v68, v69;
    float v6, v7, v14, v15, v16, v18, v19, v20, v33, v34, v35, v36, v37, v39, v41, v42, v43, v44, v45,
        v46, v47, v48, v50, v51, v53, v54, v55, v57, v58, v59, v60, v71, v74;
    struct s_140b3b010_32 *v9;
    struct s_140b3b010_35 *v13, *v40;
    struct s_140b3b010_34 *v23;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    v1 = (void *)a2->f0x58_64;
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32;
    v3 = sub_1402f0540((void *)this + 128, a2->f0x134_32, a2->f0x10_64, 0);
    v4 = v2 + (uint64_t)v1;
    v5 = (void *)(v4 + 28);
    v6 = *(float_u *)v5;
    if (!(v6 > 0.0f)) {
        if (!(as_f32((uint32_t)v3) > 0.0f)) {
            v7 = 0.0f;
        } else {
            v7 = 1.0f / as_f32((uint32_t)v3);
        }
    } else {
        v7 = 1.0f / (1.0f / v6 + as_f32((uint32_t)v3));
    }
    *(float_u *)v5 = v7;
    v8 = (void *)(v4 + 12);
    *(float_u *)v8 = v7 * a4;
    v9 = (struct s_140b3b010_32 *)sub_140afae90(a2->f0x8_64, 0);
    v10 = a2->f0x10_64;
    v11 = (void *)this + 368;
    v12 = a2->f0x134_32;
    if ((*(uint8_t *)(v9->f0x68_64 + 128) & 4) == 0) {
        sub_1402f0880(v11, local_78, v12, v10, 0, 0) /* likely */;
        v13 = (struct s_140b3b010_35 *)a2->f0x10_64;
        v14 = *(float_u *)local_78;
        v15 = *(float_u *)&local_78[4];
        v16 = as_f32(local_70);
        v17 = (void *)(v4 + 20);
        v18 = v15 * v13->f0xe0_f32 + v14 * v13->f0xd0_f32 + v16 * v13->f0xf0_f32;
        v19 = v14 * v13->f0xd8_f32 + v15 * v13->f0xe8_f32 + v16 * v13->f0xf8_f32 + v13->f0x108_f32 * 0.0f;
        v20 = v13->f0x100_f32 * 0.0f;
        *(float_u *)v17 = v14 * v13->f0xd4_f32 + v15 * v13->f0xe4_f32 + v16 * v13->f0xf4_f32 + v13->f0x104_f32 * 0.0f + *(float_u *)v17;
        v21 = (void *)(v4 + 24);
        *(float_u *)v21 = v19 + *(float_u *)v21;
        v22 = (void *)(v4 + 16);
        *(float_u *)v22 = v18 + v20 + *(float_u *)v22;
    } else {
        v23 = (struct s_140b3b010_34 *)sub_1402f0880(v11, local_78, v12, v10, 0, 0) /* likely */;
        v24 = (void *)(v4 + 16);
        *(float_u *)v24 = *(float_u *)v24 + v23->f0x0_f32;
        v25 = (void *)(v4 + 20);
        *(float_u *)v25 = v23->f0x4_f32 + *(float_u *)v25;
        v26 = (void *)(v4 + 24);
        *(float_u *)v26 = v23->f0x8_f32 + *(float_u *)v26;
    }
    sub_1402f0880((void *)this + 168, &local_88, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    v27 = (void *)(v4 + 80);
    *(float_u *)v27 = as_f32(local_88) + *(float_u *)v27;
    v28 = (void *)(v4 + 84);
    *(float_u *)v28 = as_f32(local_84) + *(float_u *)v28;
    v29 = (void *)(v4 + 88);
    *(float_u *)v29 = as_f32(local_80) + *(float_u *)v29;
    v30 = (void *)(v4 + 64);
    *(float_u *)v30 = as_f32(local_88) + *(float_u *)v30;
    v31 = (void *)(v4 + 68);
    *(float_u *)v31 = as_f32(local_84) + *(float_u *)v31;
    v32 = (void *)(v4 + 72);
    *(float_u *)v32 = as_f32(local_80) + *(float_u *)v32;
    sub_1402f0880((void *)this + 208, &local_98, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    if ((*(uint8_t *)(v9->f0x68_64 + 128) & 4) == 0) {
        v33 = *(float_u *)(v4 + 16) - a2->f0x40_f32;
        v34 = *(float_u *)(v4 + 20) - a2->f0x44_f32;
        v35 = *(float_u *)(v4 + 24) - a2->f0x48_f32;
        v36 = v34 * v34 + v33 * v33 + v35 * v35;
        if (f32_unordered(v36, 1.0f) || f32_lessgreater(v36, 1.0f)) {
            if (!(1e-8f > v36)) {
                v37 = 1.0f / f32_sqrt(v36);
                v38 = v_shuffle32x4(insert128(0x3f800000, as_u32(v37 * v33), 0, 32), insert128(0x3f800000, as_u32(v37 * v34), 0, 32), 0, 4, 1, 5);
                v39 = v37 * v35;
            } else {
                v38 = 0;
                v39 = 0.0f;
            }
        } else {
            v38 = ((uint64_t)as_u32(v34) << 32) | as_u32(v33);
            v39 = v35;
        }
        v40 = (struct s_140b3b010_35 *)a2->f0x10_64;
        v41 = as_f32(local_98);
        v42 = as_f32(local_94);
        v43 = as_f32(local_90);
        v44 = v43 * v40->f0xf4_f32;
        v45 = v41 * v40->f0xd4_f32 + v42 * v40->f0xe4_f32;
        *(uint64_u *)local_78 = v38;
        v46 = v42 * v40->f0xe0_f32 + v41 * v40->f0xd0_f32 + v43 * v40->f0xf0_f32;
        v47 = v41 * v40->f0xd8_f32 + v42 * v40->f0xe8_f32 + v43 * v40->f0xf8_f32 + v40->f0x108_f32 * 0.0f;
        v48 = v40->f0x100_f32 * 0.0f;
        local_94 = as_u32(v45 + v44 + v40->f0x104_f32 * 0.0f);
        local_90 = as_u32(v47);
        local_98 = as_u32(v46 + v48);
    } else {
        v49 = (void *)(v4 + 16);
        v50 = *(float_u *)v49;
        v51 = *(float_u *)(v4 + 20);
        v52 = (void *)(v4 + 24);
        v53 = *(float_u *)v52;
        v54 = v50 * v50 + v51 * v51 + v53 * v53;
        if (f32_unordered(v54, 1.0f) || f32_lessgreater(v54, 1.0f)) {
            if (!(1e-8f > v54)) {
                v55 = 1.0f / f32_sqrt(v54);
                *(uint64_u *)local_78 = v_shuffle32x4(insert128(0x3f800000, as_u32(v55 * v50), 0, 32), insert128(0x3f800000, as_u32(v55 * v51), 0, 32), 0, 4, 1, 5);
                v39 = v55 * v53;
            } else {
                *(uint64_u *)local_78 = 0;
                v39 = 0.0f;
            }
        } else {
            v39 = *(float_u *)v52;
            *(uint64_u *)local_78 = *(uint64_u *)v49;
        }
    }
    v56 = sub_1402f0540((void *)this + 248, a2->f0x134_32, a2->f0x10_64, 0);
    v57 = as_f32(local_94);
    v58 = as_f32(local_98) + *(float_u *)local_78 * as_f32((uint32_t)v56);
    v59 = *(float_u *)&local_78[4] * as_f32((uint32_t)v56);
    local_98 = as_u32(v58);
    v60 = as_f32(local_90);
    local_94 = as_u32(v57 + v59);
    local_90 = as_u32(v60 + v39 * as_f32((uint32_t)v56));
    v61 = (void *)(v4 + 48);
    *(float_u *)v61 = v58 + *(float_u *)v61;
    v62 = (void *)(v4 + 52);
    *(float_u *)v62 = as_f32(local_94) + *(float_u *)v62;
    v63 = (void *)(v4 + 56);
    *(float_u *)v63 = as_f32(local_90) + *(float_u *)v63;
    v64 = (void *)(v4 + 32);
    *(float_u *)v64 = as_f32(local_98) + *(float_u *)v64;
    v65 = (void *)(v4 + 36);
    *(float_u *)v65 = as_f32(local_94) + *(float_u *)v65;
    v66 = (void *)(v4 + 40);
    *(float_u *)v66 = as_f32(local_90) + *(float_u *)v66;
    sub_1402f0880((void *)this + 288, &local_68, *(uint32_u *)v8, a2->f0x10_64, 0, 0) /* likely */;
    v67 = sub_1402f0540((void *)this + 328, *(uint32_u *)v8, a2->f0x10_64, 0);
    *(uint32_u *)(v4 + 96) = local_68;
    *(uint32_u *)(v4 + 100) = local_64;
    *(uint32_u *)(v4 + 104) = local_60;
    *(uint32_u *)(v4 + 108) = v67;
    v68 = sub_1402f0540((void *)this + 408, a2->f0x134_32, a2->f0x10_64, 0);
    v69 = *(uint32_u *)v8;
    v70 = (void *)(v4 + 44);
    *(float_u *)v70 = as_f32((uint32_t)v68) * 6.2831855f + *(float_u *)v70;
    sub_1402f0880((void *)this + 448, &local_58, v69, a2->f0x10_64, 0, 0) /* likely */;
    if ((this->f0x1e8_8 & 1) != 0) {
        *(float_u *)v27 = as_f32(local_58) * *(float_u *)v27;
    }
    if ((this->f0x1e8_8 & 2) != 0) {
        *(float_u *)v28 = as_f32(local_54) * *(float_u *)v28;
    }
    if ((this->f0x1e8_8 & 4) != 0) {
        *(float_u *)v29 = as_f32(local_50) * *(float_u *)v29;
    }
    v71 = as_f32((uint32_t)sub_1402f0540((void *)this + 496, a2->f0x134_32, a2->f0x10_64, 0)) * 6.2831855f;
    v72 = (void *)(v4 + 76);
    v73 = (void *)(v4 + 60);
    v74 = v71 + *(float_u *)v73;
    *(float_u *)v72 = v71 + *(float_u *)v72;
    *(float_u *)v73 = v74;
    return v74;
}
