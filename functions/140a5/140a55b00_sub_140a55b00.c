/* sub_140a55b00 @ 0x140a55b00
 * 1381 bytes, 18 blocks, 296 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a55b80 sub_140375a70
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140a55b00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a55b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[640];
    union { uint32_t f0x300_32; float f0x300_f32; };
    union { uint32_t f0x304_32; float f0x304_f32; };
    union { uint32_t f0x308_32; float f0x308_f32; };
    union { uint32_t f0x30c_32; float f0x30c_f32; };
    union { uint32_t f0x310_32; float f0x310_f32; };
    union { uint32_t f0x314_32; float f0x314_f32; };
    union { uint32_t f0x318_32; float f0x318_f32; };
    union { uint32_t f0x31c_32; float f0x31c_f32; };
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    union { uint32_t f0x32c_32; float f0x32c_f32; };
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    union { uint32_t f0x33c_32; float f0x33c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a55b00_0) == 832, "");

struct s_140a55b00_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a55b00_3) == 12, "");

struct s_140a55b00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a55b00_2) == 12, "");

struct s_140a55b00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a55b00_1) == 8, "");

// 0x140a55b00 sub_140a55b00 (1381 bytes)
// likely: the result (heuristic)
uint128_t sub_140a55b00(struct s_140a55b00_0 *a1, struct s_140a55b00_1 *a2, struct s_140a55b00_2 *a3, struct s_140a55b00_3 *a4)
{
    int32_t v1, v2;
    uint128_t v3, v39, v55, v56, v57;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;

    v1 = f32_to_i32_trunc(a2->f0x0_f32);
    v2 = f32_to_i32_trunc(a2->f0x4_f32);
    v3 = sub_140375a70(0, *(uint128_u *)((void *)a1 + 176), *(uint128_u *)((void *)a1 + 192), *(uint128_u *)((void *)a1 + 208));
    v4 = a1->f0x324_f32;
    v5 = a1->f0x328_f32;
    v6 = a1->f0x320_f32;
    v7 = a1->f0x330_f32;
    v8 = a1->f0x7c_f32;
    v9 = a1->f0x78_f32 * 0.5f;
    v10 = a1->f0x338_f32;
    v11 = ((float)v1 - v9) / v9;
    v12 = a1->f0x334_f32;
    v13 = ((float)v2 - v8 * 0.5f) / (v8 * -0.5f);
    v14 = v13 * a1->f0x310_f32 + v11 * a1->f0x300_f32;
    v15 = v13 * a1->f0x314_f32 + v11 * a1->f0x304_f32;
    v16 = v6 * 0.0f + v14 + v7;
    v17 = v4 * 0.0f + v15 + v12;
    v18 = v13 * a1->f0x318_f32 + v11 * a1->f0x308_f32;
    v19 = v13 * a1->f0x31c_f32 + v11 * a1->f0x30c_f32;
    v20 = v5 * 0.0f + v18 + v10;
    v21 = a1->f0x33c_f32;
    v22 = a1->f0x32c_f32;
    v23 = v22 * 0.0f + v19 + v21;
    v24 = v22 * 0.5f + v19 + v21;
    v25 = v6 * 0.5f + v14 + v7;
    v26 = v4 * 0.5f + v15 + v12;
    v27 = v5 * 0.5f + v18 + v10;
    if (f32_unordered(v23, 0.0f) || f32_lessgreater(v23, 0.0f)) {
        v28 = 1.0f / v23;
        v17 = v28 * v17;
        v20 = v28 * v20;
        v16 = v28 * v16;
        v29 = v17;
        v30 = v20;
        v31 = v16;
    } else {
        v29 = v17;
        v30 = v20;
        v31 = v16;
    }
    if (f32_unordered(v24, 0.0f) || f32_lessgreater(v24, 0.0f)) {
        v32 = 1.0f / v24;
        v25 = v32 * v25;
        v26 = v26 * v32;
        v27 = v27 * v32;
    }
    v33 = v25 - v16;
    v34 = v26 - v17;
    v35 = v27 - v20;
    v36 = v34 * v34 + v33 * v33 + v35 * v35;
    if (f32_unordered(v36, 1.0f) || f32_lessgreater(v36, 1.0f)) {
        if (!(1e-8f > v36)) {
            v37 = 1.0f / f32_sqrt(v36);
            v33 = v33 * v37;
            v34 = v37 * v34;
            v35 = v37 * v35;
        } else {
            v33 = 0.0f;
            v34 = 0.0f;
            v35 = 0.0f;
        }
    }
    v38 = as_f32((uint32_t)__clobbered_xmm1);
    v39 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
    v40 = as_f32((uint32_t)__clobbered_xmm2);
    v41 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5));
    v42 = as_f32((uint32_t)__clobbered_xmm3);
    v43 = as_f32((uint32_t)(__clobbered_xmm3 >> 64));
    v44 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
    v45 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6));
    v46 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
    v47 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
    v48 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
    v49 = as_f32((uint32_t)v39) * v33 + v41 * v34 + v44 * v35 + v47 * 0.0f;
    v50 = v45 * v33 + v46 * v34 + v48 * v35 + v43 * 0.0f;
    v51 = as_f32((uint32_t)v3) * v33 + v38 * v34 + v40 * v35 + v42 * 0.0f;
    a3->f0x0_64 = v_shuffle32x4((uint128_t)as_u32(as_f32((uint32_t)v3) * v16 + v38 * v17 + v40 * v20 + v42), insert128(v39, as_u32(as_f32((uint32_t)v39) * v16 + v41 * v17 + v44 * v20 + v47), 0, 32), 0, 4, 1, 5);
    a3->f0x8_f32 = v45 * v31 + v46 * v29 + v48 * v30 + v43;
    v52 = v51 * v51;
    v53 = v49 * v49 + v52 + v50 * v50;
    if (f32_unordered(v53, 1.0f) || f32_lessgreater(v53, 1.0f)) {
        if (!(1e-8f > v53)) {
            v54 = 1.0f / f32_sqrt(v53);
            v55 = insert128(v3, as_u32(v51 * v54), 0, 32);
            v56 = insert128(v39, as_u32(v49 * v54), 0, 32);
            v50 = v50 * v54;
            v57 = 0x3f800000;
        } else {
            v55 = 0;
            v56 = 0;
            v50 = 0.0f;
            v57 = 0x322bcc77;
        }
    } else {
        v55 = insert128(v3, as_u32(v51), 0, 32);
        v56 = insert128(v39, as_u32(v49), 0, 32);
        v57 = insert128(v3, as_u32(v52), 0, 32);
    }
    a4->f0x0_64 = v_shuffle32x4(v55, v56, 0, 4, 1, 5);
    a4->f0x8_f32 = v50;
    return v57;
}
