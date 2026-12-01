/* sub_140b4a2a0 @ 0x140b4a2a0
 * 1100 bytes, 30 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4a308 sqrt (import)
 *   0x140b4a398 sqrt (import)
 *   0x140b4a3f6 sqrt (import)
 *   0x140b4a43c sub_1402f0880
 *   0x140b4a45d sub_1402f0880
 *   0x140b4a472 sub_1402f0540
 *   0x140b4a489 sub_1402f0540
 *   0x140b4a4d7 sub_1402f0540
 *   0x140b4a4fe sub_1402f0880
 *   0x140b4a5bb acosf (import)
 *   0x140b4a5e2 sub_1402f0540
 *   0x140b4a60d sub_1402f0880
 *   0x140b4a645 sub_1402f0540
 *   0x140b4a69a sub_1402f0880
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141d52290 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140b4a2a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4a2a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a2a0_1) == 8, "");

struct s_140b4a2a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a2a0_2) == 8, "");

struct class_141d52290; /* likely: a class, its layout is in types.h */

struct s_140b4a2a0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[16];
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a2a0_32) == 64, "");

struct s_140b4a2a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[27];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a2a0_33) == 36, "");

struct s_140b4a2a0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a2a0_34) == 12, "");

struct s_140b4a2a0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a2a0_35) == 12, "");

struct s_140b4a2a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a2a0_36) == 12, "");

// 0x140b4a2a0 sub_140b4a2a0 (1100 bytes)
// likely: the result (heuristic)
int32_t sub_140b4a2a0(struct class_141d52290 *this, struct s_140b4a2a0_1 *a2, struct s_140b4a2a0_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    float v1, v2, v3, v8, v10, v11, v12, v14, v19, v20, v21, v22, v23, v24, v25, v28, v34, v35, v36, v37,
        v40, v41, v42, v45, v46, v47;
    uint128_t v4, v9, v13, v15, v16, v17, v26, v27, v29, v30, v38, v39, v43, v48, v49, v50, v51, v52;
    double v5, v18;
    struct s_140b4a2a0_32 *v6;
    struct s_140b4a2a0_33 *v7;
    int32_t v31;
    uint64_t v32;
    struct s_140b4a2a0_34 *v33;
    struct s_140b4a2a0_35 *v44;
    struct s_140b4a2a0_36 *v53;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint128_t local_78;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x0_f32;
    v3 = v2 * v2;
    v4 = v_fconvert32to64x2((uint64_t)as_u32(v1 * v1 + v3));
    if (0.0 > as_f64((uint64_t)v4)) {
        v5 = as_f64((uint64_t)sqrt(v4, v3) /* likely */);
    } else {
        v5 = as_f64((uint64_t)v_fsqrt64x2(v4));
    }
    v6 = (struct s_140b4a2a0_32 *)a7;
    v7 = (struct s_140b4a2a0_33 *)a6;
    v8 = (float)v5;
    v6->f0x0_f32 = v8;
    if ((v7->f0x4_8 & 4) == 0) {
        v9 = (uint128_t)as_u32(v8);
    } else {
        v10 = a2->f0x4_f32;
        v11 = a2->f0x0_f32;
        if (!(as_f32(as_u32(v11) & 0x7fffffff) > as_f32(as_u32(v10) & 0x7fffffff))) {
            v12 = v11 / v10;
            v13 = 0x3f800000;
            v14 = as_f32(as_u32(v12) & 0x7fffffff);
            v15 = (uint128_t)as_u32(v12);
        } else {
            v13 = (uint128_t)as_u32(v10 / v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v14 = 1.0f;
            v15 = (uint128_t)as_u32(v11);
        }
        v16 = insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v13) + v14 * v14), 0, 32);
        v17 = v_fconvert32to64x2((uint64_t)v16);
        if (0.0 > as_f64((uint64_t)v17)) {
            v18 = as_f64((uint64_t)sqrt(v17, v16, v17, v15) /* likely */);
        } else {
            v18 = as_f64((uint64_t)v_fsqrt64x2(v17));
        }
        v19 = v8 / (float)v18;
        v6->f0x0_f32 = v19;
        v9 = (uint128_t)as_u32(v19);
    }
    v20 = a3->f0x0_f32 - a2->f0x0_f32;
    v21 = a3->f0x4_f32 - a2->f0x4_f32;
    v22 = v20 * 0.5f;
    v23 = v21 * 0.5f;
    v24 = v22 * v22;
    v25 = v23 * v23 + v24;
    v26 = v_fconvert32to64x2((uint64_t)as_u32(v25));
    if (0.0 > as_f64((uint64_t)v26)) {
        v27 = sqrt(v26, v25, v24) /* likely */;
    } else {
        v27 = v_fsqrt64x2(v26);
    }
    v28 = (float)as_f64((uint64_t)v27);
    v6->f0x4_f32 = v28;
    if ((v7->f0x4_8 & 2) != 0) {
        v9 = (uint128_t)as_u32(v28);
    }
    v29 = a5;
    sub_1402f0880((void *)v7 + 336, &local_98, v29, 0, 0, 0) /* likely */;
    sub_1402f0880((void *)v7 + 376, &local_88, v29, 0, 0, 0) /* likely */;
    v30 = sub_1402f0540((void *)v7 + 416, v29, 0, 0);
    v31 = f32_to_i32_trunc(as_f32((uint32_t)sub_1402f0540((void *)v7 + 56, v9, 0, 0)));
    if (v31 < 0 || v31 >= (int32_t)v7->f0x20_32) {
        v32 = *(uint64_u *)((void *)v7 + ((uint64_t)a8 << 4) + 24);
    } else {
        v32 = *(uint64_u *)((void *)v7 + ((uint64_t)a8 << 4) + 24) + ((int64_t)v31 << 3);
    }
    v6->f0x8_64 = *(uint64_u *)v32;
    v6->f0x10_32 = (uint32_t)sub_1402f0540((void *)v7 + 96, v9, 0, 0);
    v33 = (struct s_140b4a2a0_34 *)sub_1402f0880((void *)v7 + 136, &local_78, v9, 0, 0, 0) /* likely */;
    v34 = as_f32(local_94) * v33->f0x4_f32;
    v35 = as_f32(local_90) * v33->f0x8_f32;
    v6->f0x14_f32 = as_f32(local_98) * v33->f0x0_f32;
    v6->f0x18_f32 = v34;
    v6->f0x1c_f32 = v35;
    if ((v7->f0x4_8 & 0x10) == 0) {
        v36 = 0.0f;
    } else {
        v37 = v20 * v20 + v21 * v21;
        if (!(v37 > 1e-8f)) {
            v38 = 0;
            v39 = 0;
        } else {
            v40 = 1.0f / f32_sqrt(v37);
            v38 = insert128(0x3f800000, as_u32(v40 * v21), 0, 32);
            v39 = insert128(0x3f800000, as_u32(v40 * v20), 0, 32);
        }
        v41 = as_f32((uint32_t)v38) * 1.0f;
        v42 = 0.0f * as_f32((uint32_t)v39) + v41;
        if (!(-1.0f > v42)) {
            v43 = (uint128_t)as_u32(f32_min_x86(v42, 1.0f));
        } else {
            v43 = 0xbf800000;
        }
        v36 = as_f32((uint32_t)acosf(v43, 1.0f, insert128(v38, as_u32(v41), 0, 32), v39) /* likely */);
        if (a2->f0x0_f32 > a3->f0x0_f32) {
            v36 = v36 * -1.0f;
        }
    }
    v6->f0x20_f32 = as_f32((uint32_t)sub_1402f0540((void *)v7 + 176, v9, 0, 0)) + v36;
    v44 = (struct s_140b4a2a0_35 *)sub_1402f0880((void *)v7 + 216, &local_78, v9, 0, 0, 0) /* likely */;
    v45 = as_f32(local_88) * v44->f0x0_f32;
    v46 = as_f32(local_84) * v44->f0x4_f32;
    v47 = as_f32(local_80) * v44->f0x8_f32;
    v48 = sub_1402f0540((void *)v7 + 256, v9, 0, 0);
    v49 = insert128((uint128_t)(((uint64_t)as_u32(v45) << 32) | 0), as_u32(v46), 0, 32);
    v50 = insert128(v_shuffle32x4(v49, v49, 2, 1, 4, 7), as_u32(v47), 0, 32);
    v51 = insert128(v_shuffle32x4(v50, v50, 3, 1, 6, 4), as_u32(as_f32((uint32_t)v48) * as_f32((uint32_t)v30)), 0, 32);
    v52 = v_shuffle32x4(v51, v51, 1, 2, 7, 4);
    local_78 = v52;
    *(uint128_u *)((void *)v6 + 36) = v52;
    v53 = (struct s_140b4a2a0_36 *)sub_1402f0880((void *)v7 + 296, &local_78, v9, 0, 0, 0) /* likely */;
    v6->f0x34_64 = v53->f0x0_64;
    v6->f0x3c_32 = v53->f0x8_32;
    return 0;
}
