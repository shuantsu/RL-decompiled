/* class_141d4f310::vf78 @ 0x140b3a9e0
 * name: class_141d4f310::vf78 (vtable); C name class_141d4f310__vf78
 * 1576 bytes, 23 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3aa47 sub_1402f0540
 *   0x140b3aaa4 sub_140afae90
 *   0x140b3aadd sub_1402f0880
 *   0x140b3ab19 sub_1402f0880
 *   0x140b3ac18 sub_1402f0880
 *   0x140b3aca4 sub_1402f0880
 *   0x140b3aec9 sub_1402f0540
 *   0x140b3af93 sub_1402f0880
 *   0x140b3afac sub_1402f0540
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141d4f310 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d4f310 vtable_141d4f310 [code]
 * interface:
 *   signature: void class_141d4f310__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3a9e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afae90_0 * */
    uint64_t f0x10_64; /* struct s_140b3a9e0_35 * */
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
_Static_assert(sizeof(struct s_140b3a9e0_1) == 312, "");

struct class_141d4f310; /* likely: a class, its layout is in types.h */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140b3a9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3a9e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a9e0_32) == 112, "");

struct s_140b3a9e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a9e0_33) == 129, "");

struct s_140b3a9e0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a9e0_34) == 12, "");

struct s_140b3a9e0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b3a9e0_35) == 268, "");

// 0x140b3a9e0 class_141d4f310__vf78 (1576 bytes)
// likely: that there is no result (heuristic)
void class_141d4f310__vf78(struct class_141d4f310 *this, struct s_140b3a9e0_1 *a2, uint64_t a3, float a4)
{
    void *v1, *v5, *v8, *v11, *v17, *v21, *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v51, *v54, *v63, *v64, *v65, *v66, *v67, *v68;
    uint64_t v2, v4, v10, v37;
    uint128_t v3, v12, v40, v41, v58, v69;
    float v6, v7, v14, v15, v16, v18, v19, v20, v33, v34, v35, v36, v38, v39, v43, v44, v45, v46, v47,
        v48, v49, v50, v52, v53, v55, v56, v57, v59, v60, v61, v62;
    struct s_140b3a9e0_32 *v9;
    struct s_140b3a9e0_35 *v13, *v42;
    struct s_140b3a9e0_34 *v23;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_68[8];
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
    v9 = (struct s_140b3a9e0_32 *)sub_140afae90(a2->f0x8_64, 0);
    v10 = a2->f0x10_64;
    v11 = (void *)this + 368;
    v12 = a2->f0x134_32;
    if ((*(uint8_t *)(v9->f0x68_64 + 128) & 4) == 0) {
        sub_1402f0880(v11, local_68, v12, v10, 0, 0) /* likely */;
        v13 = (struct s_140b3a9e0_35 *)a2->f0x10_64;
        v14 = *(float_u *)local_68;
        v15 = *(float_u *)&local_68[4];
        v16 = as_f32(local_60);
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
        v23 = (struct s_140b3a9e0_34 *)sub_1402f0880(v11, local_68, v12, v10, 0, 0) /* likely */;
        v24 = (void *)(v4 + 16);
        *(float_u *)v24 = v23->f0x0_f32 + *(float_u *)v24;
        v25 = (void *)(v4 + 20);
        *(float_u *)v25 = v23->f0x4_f32 + *(float_u *)v25;
        v26 = (void *)(v4 + 24);
        *(float_u *)v26 = v23->f0x8_f32 + *(float_u *)v26;
    }
    sub_1402f0880((void *)this + 168, &local_78, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    v27 = (void *)(v4 + 80);
    *(float_u *)v27 = as_f32(local_78) + *(float_u *)v27;
    v28 = (void *)(v4 + 84);
    *(float_u *)v28 = as_f32(local_74) + *(float_u *)v28;
    v29 = (void *)(v4 + 88);
    *(float_u *)v29 = as_f32(local_70) + *(float_u *)v29;
    v30 = (void *)(v4 + 64);
    *(float_u *)v30 = as_f32(local_78) + *(float_u *)v30;
    v31 = (void *)(v4 + 68);
    *(float_u *)v31 = as_f32(local_74) + *(float_u *)v31;
    v32 = (void *)(v4 + 72);
    *(float_u *)v32 = as_f32(local_70) + *(float_u *)v32;
    sub_1402f0880((void *)this + 208, &local_88, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    if ((*(uint8_t *)(v9->f0x68_64 + 128) & 4) == 0) {
        v33 = *(float_u *)(v4 + 16) - a2->f0x40_f32;
        v34 = *(float_u *)(v4 + 20) - a2->f0x44_f32;
        v35 = *(float_u *)(v4 + 24) - a2->f0x48_f32;
        v36 = v34 * v34 + v33 * v33 + v35 * v35;
        if (f32_unordered(v36, 1.0f) || f32_lessgreater(v36, 1.0f)) {
            if (1e-8f > v36) {
                v37 = 0;
                v38 = 0.0f;
                goto L_b21;
            }
            v39 = 1.0f / f32_sqrt(v36);
            v40 = (uint128_t)as_u32(v33 * v39);
            v35 = v35 * v39;
            v41 = (uint128_t)as_u32(v34 * v39);
        } else {
            v40 = (uint128_t)as_u32(v33);
            v41 = (uint128_t)as_u32(v34);
        }
        v37 = v_shuffle32x4(v40, v41, 0, 4, 1, 5);
        v38 = v35;
    L_b21:
        v42 = (struct s_140b3a9e0_35 *)a2->f0x10_64;
        v43 = as_f32(local_88);
        v44 = as_f32(local_84);
        v45 = as_f32(local_80);
        v46 = v45 * v42->f0xf4_f32;
        v47 = v43 * v42->f0xd4_f32 + v44 * v42->f0xe4_f32;
        *(uint64_u *)local_68 = v37;
        v48 = v44 * v42->f0xe0_f32 + v43 * v42->f0xd0_f32 + v45 * v42->f0xf0_f32;
        v49 = v43 * v42->f0xd8_f32 + v44 * v42->f0xe8_f32 + v45 * v42->f0xf8_f32 + v42->f0x108_f32 * 0.0f;
        v50 = v42->f0x100_f32 * 0.0f;
        local_84 = as_u32(v47 + v46 + v42->f0x104_f32 * 0.0f);
        local_80 = as_u32(v49);
        local_88 = as_u32(v48 + v50);
    } else {
        v51 = (void *)(v4 + 16);
        v52 = *(float_u *)v51;
        v53 = *(float_u *)(v4 + 20);
        v54 = (void *)(v4 + 24);
        v55 = *(float_u *)v54;
        v56 = v53 * v53 + v52 * v52 + v55 * v55;
        if (f32_unordered(v56, 1.0f) || f32_lessgreater(v56, 1.0f)) {
            if (!(1e-8f > v56)) {
                v57 = 1.0f / f32_sqrt(v56);
                *(uint64_u *)local_68 = v_shuffle32x4(insert128(0x3f800000, as_u32(v57 * v52), 0, 32), insert128(0x3f800000, as_u32(v57 * v53), 0, 32), 0, 4, 1, 5);
                v38 = v57 * v55;
            } else {
                *(uint64_u *)local_68 = 0;
                v38 = 0.0f;
            }
        } else {
            v38 = *(float_u *)v54;
            *(uint64_u *)local_68 = *(uint64_u *)v51;
        }
    }
    v58 = sub_1402f0540((void *)this + 248, a2->f0x134_32, a2->f0x10_64, 0);
    v59 = as_f32(local_84);
    v60 = as_f32(local_88) + *(float_u *)local_68 * as_f32((uint32_t)v58);
    v61 = *(float_u *)&local_68[4] * as_f32((uint32_t)v58);
    local_88 = as_u32(v60);
    v62 = as_f32(local_80);
    local_84 = as_u32(v59 + v61);
    local_80 = as_u32(v62 + v38 * as_f32((uint32_t)v58));
    v63 = (void *)(v4 + 48);
    *(float_u *)v63 = v60 + *(float_u *)v63;
    v64 = (void *)(v4 + 52);
    *(float_u *)v64 = as_f32(local_84) + *(float_u *)v64;
    v65 = (void *)(v4 + 56);
    *(float_u *)v65 = as_f32(local_80) + *(float_u *)v65;
    v66 = (void *)(v4 + 32);
    *(float_u *)v66 = as_f32(local_88) + *(float_u *)v66;
    v67 = (void *)(v4 + 36);
    *(float_u *)v67 = as_f32(local_84) + *(float_u *)v67;
    v68 = (void *)(v4 + 40);
    *(float_u *)v68 = as_f32(local_80) + *(float_u *)v68;
    sub_1402f0880((void *)this + 288, &local_58, *(uint32_u *)v8, a2->f0x10_64, 0, 0) /* likely */;
    v69 = sub_1402f0540((void *)this + 328, *(uint32_u *)v8, a2->f0x10_64, 0);
    *(uint32_u *)(v4 + 96) = local_58;
    *(uint32_u *)(v4 + 100) = local_54;
    *(uint32_u *)(v4 + 104) = local_50;
    *(uint32_u *)(v4 + 108) = v69;
    return;
}
