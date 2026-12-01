/* class_141a61f78::vf2 @ 0x1402a7110
 * name: class_141a61f78::vf2 (vtable); C name class_141a61f78__vf2
 * 1676 bytes, 113 blocks, 368 instructions; found by UnwindHint (High confidence); state ok
 * structure: 56 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141a61f78 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141a61f78 vtable_141a61f78 [code]
 * interface:
 *   signature: i32@rax class_141a61f78__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a7110_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a7110_1) == 44, "");

struct class_141a61f78; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32 */

struct s_1402a7110_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a7110_2) == 16, "");

struct s_1402a7110_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a7110_3) == 16, "");

// 0x1402a7110 class_141a61f78__vf2 (1676 bytes)
// likely: the result (heuristic)
int32_t class_141a61f78__vf2(struct class_141a61f78 *this, struct s_1402a7110_1 *a2, struct s_1402a7110_2 *a3, struct s_1402a7110_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint128_t v22;

    v1 = a2->f0x14_f32;
    v2 = a2->f0x24_f32;
    v3 = a2->f0x28_f32;
    v4 = a2->f0x4_f32;
    v5 = a2->f0x18_f32;
    v6 = a2->f0x8_f32;
    v7 = a2->f0x0_f32;
    v8 = this->f0x24_f32;
    v9 = this->f0x20_f32;
    v10 = v9 * 0.0f;
    v11 = a2->f0x10_f32;
    v12 = v10 * v4 + v7 * v9 + v10 * v6;
    v13 = a2->f0x20_f32;
    v14 = v9 * v11 + v10 * v1 + v10 * v5;
    v15 = v9 * v13 + v10 * v2 + v10 * v3;
    v16 = v8 * 0.0f;
    v17 = v7 * v16 + v8 * v4 + v6 * v16;
    v18 = v8 * v1 + v16 * v11 + v16 * v5;
    v19 = v8 * v2 + v16 * v13 + v16 * v3;
    v20 = v7 * -0.0f + v4 * -0.0f - v6 * 1e18f;
    v21 = v11 * -0.0f + v1 * -0.0f - v5 * 1e18f;
    v22 = *(uint128_u *)((void *)a2 + 48);
    v23 = as_f32((uint32_t)v22) - v12;
    v24 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 2, 2, 6, 6));
    v25 = v24 + v15;
    v26 = v24 - v15;
    v27 = v13 * -0.0f + v2 * -0.0f - v3 * 1e18f;
    v28 = v23 + v17;
    v29 = v23 - v17;
    v30 = v25 + v19;
    v31 = v26 - v19;
    v32 = v26 + v19;
    v33 = v25 - v19;
    v34 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 5, 5));
    v35 = v34 - v14;
    v36 = v34 + v14;
    v37 = as_f32((uint32_t)v22) + v12;
    v38 = v35 + v18;
    v39 = v35 - v18;
    v40 = v36 + v18;
    v41 = v37 + v17;
    v42 = v37 - v17;
    a3->f0x0_f32 = v29;
    v43 = v36 - v18;
    a3->f0x4_f32 = v39;
    a3->f0x8_f32 = v31;
    a3->f0xc_32 = 0;
    a4->f0x0_f32 = v29;
    a4->f0x4_f32 = v39;
    a4->f0x8_f32 = v31;
    a4->f0xc_32 = 0;
    if (a3->f0x0_f32 > v41) {
        a3->f0x0_f32 = v41;
    }
    if (a3->f0x4_f32 > v40) {
        a3->f0x4_f32 = v40;
    }
    if (a3->f0x8_f32 > v30) {
        a3->f0x8_f32 = v30;
    }
    if (a3->f0xc_f32 > 0.0f) {
        a3->f0xc_32 = 0;
    }
    if (v41 > a4->f0x0_f32) {
        a4->f0x0_f32 = v41;
    }
    if (v40 > a4->f0x4_f32) {
        a4->f0x4_f32 = v40;
    }
    if (v30 > a4->f0x8_f32) {
        a4->f0x8_f32 = v30;
    }
    if (0.0f > a4->f0xc_f32) {
        a4->f0xc_32 = 0;
    }
    if (a3->f0x0_f32 > v28) {
        a3->f0x0_f32 = v28;
    }
    if (a3->f0x4_f32 > v38) {
        a3->f0x4_f32 = v38;
    }
    if (a3->f0x8_f32 > v32) {
        a3->f0x8_f32 = v32;
    }
    if (a3->f0xc_f32 > 0.0f) {
        a3->f0xc_32 = 0;
    }
    if (v28 > a4->f0x0_f32) {
        a4->f0x0_f32 = v28;
    }
    if (v38 > a4->f0x4_f32) {
        a4->f0x4_f32 = v38;
    }
    if (v32 > a4->f0x8_f32) {
        a4->f0x8_f32 = v32;
    }
    if (0.0f > a4->f0xc_f32) {
        a4->f0xc_32 = 0;
    }
    if (a3->f0x0_f32 > v42) {
        a3->f0x0_f32 = v42;
    }
    if (a3->f0x4_f32 > v43) {
        a3->f0x4_f32 = v43;
    }
    if (a3->f0x8_f32 > v33) {
        a3->f0x8_f32 = v33;
    }
    if (a3->f0xc_f32 > 0.0f) {
        a3->f0xc_32 = 0;
    }
    if (v42 > a4->f0x0_f32) {
        a4->f0x0_f32 = v42;
    }
    if (v43 > a4->f0x4_f32) {
        a4->f0x4_f32 = v43;
    }
    if (v33 > a4->f0x8_f32) {
        a4->f0x8_f32 = v33;
    }
    if (0.0f > a4->f0xc_f32) {
        a4->f0xc_32 = 0;
    }
    v44 = v29 + v20;
    v45 = v31 + v27;
    v46 = v39 + v21;
    if (a3->f0x0_f32 > v44) {
        a3->f0x0_f32 = v44;
    }
    if (a3->f0x4_f32 > v46) {
        a3->f0x4_f32 = v46;
    }
    if (a3->f0x8_f32 > v45) {
        a3->f0x8_f32 = v45;
    }
    if (a3->f0xc_f32 > 0.0f) {
        a3->f0xc_32 = 0;
    }
    if (v44 > a4->f0x0_f32) {
        a4->f0x0_f32 = v44;
    }
    if (v46 > a4->f0x4_f32) {
        a4->f0x4_f32 = v46;
    }
    if (v45 > a4->f0x8_f32) {
        a4->f0x8_f32 = v45;
    }
    if (0.0f > a4->f0xc_f32) {
        a4->f0xc_32 = 0;
    }
    v47 = v41 + v20;
    v48 = v40 + v21;
    v49 = v30 + v27;
    if (a3->f0x0_f32 > v47) {
        a3->f0x0_f32 = v47;
    }
    if (a3->f0x4_f32 > v48) {
        a3->f0x4_f32 = v48;
    }
    if (a3->f0x8_f32 > v49) {
        a3->f0x8_f32 = v49;
    }
    if (a3->f0xc_f32 > 0.0f) {
        a3->f0xc_32 = 0;
    }
    if (v47 > a4->f0x0_f32) {
        a4->f0x0_f32 = v47;
    }
    if (v48 > a4->f0x4_f32) {
        a4->f0x4_f32 = v48;
    }
    if (v49 > a4->f0x8_f32) {
        a4->f0x8_f32 = v49;
    }
    if (0.0f > a4->f0xc_f32) {
        a4->f0xc_32 = 0;
    }
    v50 = v28 + v20;
    v51 = v38 + v21;
    v52 = v32 + v27;
    if (a3->f0x0_f32 > v50) {
        a3->f0x0_f32 = v50;
    }
    if (a3->f0x4_f32 > v51) {
        a3->f0x4_f32 = v51;
    }
    if (a3->f0x8_f32 > v52) {
        a3->f0x8_f32 = v52;
    }
    if (a3->f0xc_f32 > 0.0f) {
        a3->f0xc_32 = 0;
    }
    if (v50 > a4->f0x0_f32) {
        a4->f0x0_f32 = v50;
    }
    if (v51 > a4->f0x4_f32) {
        a4->f0x4_f32 = v51;
    }
    if (v52 > a4->f0x8_f32) {
        a4->f0x8_f32 = v52;
    }
    if (0.0f > a4->f0xc_f32) {
        a4->f0xc_32 = 0;
    }
    v53 = v42 + v20;
    v54 = v43 + v21;
    v55 = v33 + v27;
    if (a3->f0x0_f32 > v53) {
        a3->f0x0_f32 = v53;
    }
    if (a3->f0x4_f32 > v54) {
        a3->f0x4_f32 = v54;
    }
    if (a3->f0x8_f32 > v55) {
        a3->f0x8_f32 = v55;
    }
    if (a3->f0xc_f32 > 0.0f) {
        a3->f0xc_32 = 0;
    }
    if (v53 > a4->f0x0_f32) {
        a4->f0x0_f32 = v53;
    }
    if (v54 > a4->f0x4_f32) {
        a4->f0x4_f32 = v54;
    }
    if (v55 > a4->f0x8_f32) {
        a4->f0x8_f32 = v55;
    }
    if (0.0f > a4->f0xc_f32) {
        a4->f0xc_32 = 0;
    }
    return 0;
}
