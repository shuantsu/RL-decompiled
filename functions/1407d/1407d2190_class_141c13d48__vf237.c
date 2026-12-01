/* class_141c13d48::vf237 @ 0x1407d2190
 * name: class_141c13d48::vf237 (vtable); C name class_141c13d48__vf237
 * 1468 bytes, 6 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d21a8 sub_14047d910
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141c13d48 (slot 237, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 237 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 237 of 0x141c19050 vtable_141c19050 [code]
 *   slot 237 of 0x141c19850 vtable_141c19850 [code]
 *   slot 237 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i64@rax class_141c13d48__vf237(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c19850::vf234 at 0x1407e7a3e, through class_141c19850::vf237
 * virtual caller (likely): class_141c19850::vf234 at 0x1407e7afa, through class_141c19850::vf237
 * virtual caller (likely): class_141c13d48::vf234 at 0x1407e7c73, through class_141c13d48::vf237
 * virtual caller (likely): class_141c13d48::vf234 at 0x1407e7d2c, through class_141c13d48::vf237
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xf8_8, f0x410_8 */

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

// 0x1407d2190 class_141c13d48__vf237 (1468 bytes)
// likely: the result (heuristic)
struct s_14047d910_1 *class_141c13d48__vf237(struct class_141c13d48 *this, struct s_14047d910_1 *a2)
{
    uint64_t v1, v2, v7;
    float v3, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v4, v5, v6, v15, v17, v20;
    uint128_t v16, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_f8[16];
    uint8_t local_b8[16];

    if ((this->f0x410_8 & 1) != 0) {
        sub_14047d910(this, a2);
        return a2;
    }
    if ((this->f0xf8_8 & 1) != 0) {
        *(uint128_u *)a2 = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)&g_1422b4c20;
        return a2;
    }
    v1 = (int32_t)this->f0xa4_32;
    v2 = (int32_t)this->f0x9c_32;
    v3 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v1 >> 2) & 0x3fff) << 2));
    v4 = this->f0xb8_32 ^ 0x80000000;
    v5 = this->f0xbc_32 ^ 0x80000000;
    v6 = this->f0xc0_32;
    v7 = (int32_t)this->f0xa0_32;
    v8 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v2 >> 2) & 0x3fff) << 2));
    v9 = v8 * v3;
    *(uint32_u *)&local_f8[12] = 0x3f800000;
    v10 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v7 >> 2) & 0x3fff) << 2));
    *(uint32_u *)&local_188[12] = 0;
    *(uint32_u *)&local_178[12] = 0;
    v11 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v1 + 0x4000) >> 2) & 0x3fff) << 2));
    v12 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v2 + 0x4000) >> 2) & 0x3fff) << 2));
    v13 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v7 + 0x4000) >> 2) & 0x3fff) << 2));
    v14 = v11 * v8;
    v15 = *(uint32_u *)&g_1423e7988;
    v16 = insert128(*(uint128_u *)local_178, as_u32(v9 * v13 - v11 * v10), 0, 32);
    v17 = *(uint32_u *)&g_1423e7984;
    v18 = insert128(v_shuffle32x4(v16, v16, 1, 0, 6, 7), as_u32(v13 * v11 + v9 * v10), 0, 32);
    v19 = insert128(v_shuffle32x4(v18, v18, 2, 1, 4, 7), as_u32(as_f32(as_u32(v3) ^ 0x80000000) * v12), 0, 32);
    *(uint32_u *)&local_168[12] = 0;
    v20 = *(uint32_u *)&g_1423e7980;
    v21 = *(uint128_u *)local_f8;
    v22 = insert128(*(uint128_u *)local_168, as_u32(v14 * v13 + v10 * v3) ^ 0x80000000, 0, 32);
    v23 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    *(uint32_u *)&local_158[12] = 0x3f800000;
    v24 = insert128(*(uint128_u *)local_158, v20, 0, 32);
    v25 = insert128(*(uint128_u *)local_188, as_u32(v13 * v12), 0, 32);
    v26 = insert128(v_shuffle32x4(v25, v25, 1, 0, 6, 7), as_u32(v12 * v10), 0, 32);
    v27 = insert128(v_shuffle32x4(v22, v22, 1, 0, 6, 7), as_u32(v13 * v3 - v14 * v10), 0, 32);
    v28 = insert128(v_shuffle32x4(v24, v24, 1, 0, 6, 7), v17, 0, 32);
    v29 = insert128(v_shuffle32x4(v26, v26, 2, 1, 4, 7), as_u32(v8), 0, 32);
    v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v31 = insert128(v_shuffle32x4(v27, v27, 2, 1, 4, 7), as_u32(v12 * v11), 0, 32);
    v32 = v_fmul32x4(0, v30);
    *(uint32_u *)&local_b8[12] = 0x3f800000;
    v33 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v34 = v_fmul32x4(0, v33);
    v35 = insert128(v_shuffle32x4(v28, v28, 2, 1, 4, 7), v15, 0, 32);
    v36 = v_fmul32x4(0, v23);
    v37 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v38 = v_fmul32x4(0, v37);
    v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23), v32), v34), v38);
    v40 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v36, v32), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33)), v38);
    v41 = insert128(v21, v4, 0, 32);
    v42 = insert128(v_shuffle32x4(v41, v41, 1, 0, 6, 7), v5, 0, 32);
    v43 = insert128(v_shuffle32x4(v42, v42, 2, 1, 4, 7), v6 ^ 0x80000000, 0, 32);
    v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v45 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v23), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 4, 4), v30)), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v33)), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v37));
    v46 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v36, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30)), v34), v38);
    v47 = insert128(*(uint128_u *)local_b8, this->f0x90_32, 0, 32);
    v48 = insert128(v_shuffle32x4(v47, v47, 1, 0, 6, 7), this->f0x94_32, 0, 32);
    v49 = insert128(v_shuffle32x4(v48, v48, 2, 1, 4, 7), this->f0x98_32, 0, 32);
    v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
    *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v50));
    *(uint128_u *)((void *)a2 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v50));
    *(uint128_u *)((void *)a2 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v50));
    *(uint128_u *)((void *)a2 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v50));
    return a2;
}
