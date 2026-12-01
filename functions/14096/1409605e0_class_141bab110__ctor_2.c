/* class_141bab110::class_141bab110 (2) @ 0x1409605e0
 * name: class_141bab110::class_141bab110 (2) (vtable); C name class_141bab110__ctor_2
 * 1557 bytes, 1 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x141bab110 g_141bab110 stored
 * constructor candidate of class_141bab110 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141bab110__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab110; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_64, f0x1c_32, f0x20_64, f0x28_32, f0x2c_64, f0x34_32, f0x38_64, f0x40_32, f0x44_64, f0x4c_32, f0x50_64, f0x58_32, f0x5c_64, f0x64_32 */

struct s_1409605e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409605e0_1) == 76, "");

// 0x1409605e0 class_141bab110__ctor_2 (1557 bytes)
// likely: the result (heuristic)
struct class_141bab110 *class_141bab110__ctor_2(struct class_141bab110 *this, struct s_1409605e0_1 *a2, void *a3)
{
    float v1, v2, v3, v7, v8, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55;
    uint128_t v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v27;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(ptr_u *)shadow_0 = this;
    this->vt = (void *)&g_141bab110;
    v1 = a2->f0x40_f32 * 0.5f;
    v2 = a2->f0x44_f32 * 0.5f;
    v3 = a2->f0x48_f32 * 0.5f;
    v4 = *(uint128_u *)a2;
    v5 = *(uint128_u *)((void *)a2 + 16);
    v6 = *(uint128_u *)((void *)a2 + 32);
    *(uint32_u *)shadow_0 = as_u32(v2) ^ 0x80000000;
    v7 = as_f32(as_u32(v1) ^ 0x80000000);
    v8 = as_f32(as_u32(v3) ^ 0x80000000);
    v9 = *(uint128_u *)(a3 + 16);
    v10 = *(uint128_u *)(a3 + 32);
    v11 = *(uint128_u *)(a3 + 48);
    v12 = *(uint128_u *)a3;
    v13 = *(uint128_u *)((void *)a2 + 48);
    v14 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v12, v_shuffle32x4(v4, v4, 0, 0, 4, 4)), v_fmul32x4(v9, v_shuffle32x4(v4, v4, 1, 1, 5, 5))), v_fmul32x4(v10, v_shuffle32x4(v4, v4, 2, 2, 6, 6))), v_fmul32x4(v11, v_shuffle32x4(v4, v4, 3, 3, 7, 7)));
    v15 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 4, 4), v12), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v9)), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v10)), v_fmul32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), v11));
    v16 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 4, 4), v12), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v9)), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v10)), v_fmul32x4(v_shuffle32x4(v6, v6, 3, 3, 7, 7), v11));
    v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v12), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v9)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v10)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v11));
    v18 = as_f32((uint32_t)v15) * v2;
    v19 = as_f32((uint32_t)v14) * v1;
    v20 = v19 + v18;
    v21 = as_f32((uint32_t)v16) * v3;
    v22 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 5, 5));
    v23 = v22 * v1;
    v24 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 5, 5));
    v25 = v24 * v2;
    v26 = v25 + v23;
    v27 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v28 = as_f32((uint32_t)v27) * v3;
    v29 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 2, 2, 6, 6));
    v30 = v29 * v2;
    v31 = as_f32((uint32_t)(v14 >> 64)) * v1;
    v32 = v31 + v30;
    v33 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6));
    v34 = v33 * v3;
    v35 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 5, 5));
    v36 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 2, 2, 6, 6));
    this->f0x8_64 = v_shuffle32x4(insert128(v16, as_u32(v21 + v20 + as_f32((uint32_t)v17)), 0, 32), insert128(v27, as_u32(v28 + v26 + v35), 0, 32), 0, 4, 1, 5);
    this->f0x10_f32 = v34 + v32 + v36;
    v37 = *(float_u *)shadow_0;
    v38 = v37 * as_f32((uint32_t)v15);
    v39 = v38 + v19;
    v40 = v37 * v24;
    v41 = v40 + v23;
    v42 = v37 * v29;
    *(float_u *)shadow_0 = v42;
    v43 = v42 + v31;
    this->f0x14_64 = ((uint64_t)as_u32(v41 + v28 + v35) << 32) | as_u32(v39 + v21 + as_f32((uint32_t)v17));
    this->f0x1c_f32 = v43 + v34 + v36;
    v44 = v7 * as_f32((uint32_t)v14);
    v45 = v44 + v18;
    v46 = v7 * v22;
    v47 = v46 + v25;
    v48 = v7 * as_f32((uint32_t)(v14 >> 64));
    v49 = v48 + v30;
    this->f0x20_64 = ((uint64_t)as_u32(v47 + v28 + v35) << 32) | as_u32(v45 + v21 + as_f32((uint32_t)v17));
    this->f0x28_f32 = v49 + v34 + v36;
    v50 = v44 + v38;
    v51 = v46 + v40;
    v52 = v48 + *(float_u *)shadow_0;
    this->f0x2c_64 = ((uint64_t)as_u32(v51 + v28 + v35) << 32) | as_u32(v50 + v21 + as_f32((uint32_t)v17));
    this->f0x34_f32 = v52 + v34 + v36;
    v53 = v8 * as_f32((uint32_t)v16);
    v54 = v8 * as_f32((uint32_t)v27);
    v55 = v8 * v33;
    this->f0x38_64 = ((uint64_t)as_u32(v54 + v26 + v35) << 32) | as_u32(v53 + v20 + as_f32((uint32_t)v17));
    this->f0x40_f32 = v55 + v32 + v36;
    this->f0x44_64 = ((uint64_t)as_u32(v54 + v41 + v35) << 32) | as_u32(v53 + v39 + as_f32((uint32_t)v17));
    this->f0x4c_f32 = v55 + v43 + v36;
    this->f0x50_64 = ((uint64_t)as_u32(v54 + v47 + v35) << 32) | as_u32(v53 + v45 + as_f32((uint32_t)v17));
    this->f0x58_f32 = v55 + v49 + v36;
    this->f0x5c_64 = ((uint64_t)as_u32(v54 + v51 + v35) << 32) | as_u32(v53 + v50 + as_f32((uint32_t)v17));
    this->f0x64_f32 = v55 + v52 + v36;
    return this;
}
