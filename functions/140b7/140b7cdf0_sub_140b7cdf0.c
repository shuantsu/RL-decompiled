/* sub_140b7cdf0 @ 0x140b7cdf0
 * 1725 bytes, 44 blocks, 406 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 11 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140b7cdf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b7cdf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7cdf0_1) == 64, "");

struct class_141d5ff78; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xe0_64, f0xe8_64, f0x138_32, f0x13c_32, f0x150_32 */

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xd8_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x100_32, f0x104_32, f0x108_32, f0x280_32, f0x284_32 */

struct s_140b7cdf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint8_t _pad_0x270[192];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
    uint8_t _pad_0x338[12];
    uint32_t f0x344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7cdf0_32) == 840, "");

// 0x140b7cdf0 sub_140b7cdf0 (1725 bytes)
// likely: the result (heuristic)
struct s_140b7cdf0_1 *sub_140b7cdf0(struct class_141d5ff78 *a1, struct s_140b7cdf0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct class_141d5e630 *v1;
    struct s_140b7cdf0_32 *v2;
    int32_t v3, v4, v5, v6, v9, v10, v14, v18, v22, v26;
    bool v7, v11;
    uint32_t v8, v12, v16, v17, v20, v21, v24, v25, v29, v61, v63, v72;
    void *v13;
    float v15, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v44, v45, v46, v47, v51, v52,
        v54, v56, v57, v58, v60, v62, v65, v66, v67, v69, v71;
    uint128_t v19, v23, v27, v41, v42, v48, v49, v50, v53, v55, v64, v68, v70, v73;
    uint64_t v28, v59;

    v1 = (struct class_141d5e630 *)a1->f0xe8_64;
    v2 = (struct s_140b7cdf0_32 *)a1->f0xe0_64;
    v3 = v1->f0x280_32 + a3;
    v4 = v2->f0x330_32;
    v5 = v1->f0x284_32 + a4;
    v6 = v4 - 1;
    v7 = v3 > -1;
    if (v7) {
        v8 = v3 < v6 ? v3 : v6;
    } else {
        v8 = 0;
    }
    v9 = v2->f0x334_32;
    v10 = v9 - 1;
    v11 = v5 > -1;
    if (v11) {
        v12 = v5 < v10 ? v5 : v10;
    } else {
        v12 = 0;
    }
    v13 = (void *)v2->f0x268_64;
    v14 = v3 - 1;
    v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v13 + ((int64_t)(int32_t)(v4 * v12 + v8) << 1))));
    if (v14 > -1) {
        v16 = (v14 < v6 ? v3 : v4) - 1;
    } else {
        v16 = 0;
    }
    if (v11) {
        v17 = v5 < v10 ? v5 : v10;
    } else {
        v17 = 0;
    }
    v18 = v3 + 1;
    v19 = v_sitof32x4((uint128_t)*(uint16_u *)(v13 + ((int64_t)(int32_t)(v4 * v17 + v16) << 1)));
    if (v18 > -1) {
        v20 = v18 < v6 ? v18 : v6;
    } else {
        v20 = 0;
    }
    if (v11) {
        v21 = v5 < v10 ? v5 : v10;
    } else {
        v21 = 0;
    }
    v22 = v5 - 1;
    v23 = v_sitof32x4((uint128_t)*(uint16_u *)(v13 + ((int64_t)(int32_t)(v4 * v21 + v20) << 1)));
    if (v7) {
        v24 = v3 < v6 ? v3 : v6;
    } else {
        v24 = 0;
    }
    if (v22 > -1) {
        v25 = (v22 < v10 ? v5 : v9) - 1;
    } else {
        v25 = 0;
    }
    v26 = v5 + 1;
    v27 = v_sitof32x4((uint128_t)*(uint16_u *)(v13 + ((int64_t)(int32_t)(v4 * v25 + v24) << 1)));
    if (v7) {
        v28 = (uint32_t)(v3 < v6 ? v3 : v6);
    } else {
        v28 = 0;
    }
    if (v26 < 0) {
        v29 = 0;
    } else {
        v29 = v26 < v10 ? v26 : v10;
    }
    v30 = (as_f32((uint32_t)v23) - as_f32((uint32_t)v19)) * 0.5f * 0.0078125f;
    v31 = v1->f0x100_f32 * 0.0f;
    v32 = v1->f0x104_f32 * 0.0f;
    v33 = v1->f0x108_f32 * 0.0f;
    v34 = ((float)(int32_t)(uint32_t)*(uint16_u *)(v13 + ((int64_t)(int32_t)(v28 + v4 * v29) << 1)) - as_f32((uint32_t)v27)) * 0.5f;
    v35 = v34 * 0.0078125f;
    v36 = v1->f0xe0_f32 * 0.0f + v1->f0xd0_f32 + v30 * v1->f0xf0_f32 + v31;
    v37 = v1->f0xe4_f32 * 0.0f + v1->f0xd4_f32 + v30 * v1->f0xf4_f32 + v32;
    v38 = v1->f0xe8_f32 * 0.0f + v1->f0xd8_f32 + v30 * v1->f0xf8_f32 + v33;
    v39 = v36 * v36 + v37 * v37 + v38 * v38;
    if (!(v39 > 1e-8f)) {
        v40 = 0.0f;
        v41 = 0;
        v42 = 0;
    } else {
        v43 = 1.0f / f32_sqrt(v39);
        v40 = v43 * v38;
        v41 = insert128(0x3f800000, as_u32(v43 * v37), 0, 32);
        v42 = insert128(0x3f800000, as_u32(v43 * v36), 0, 32);
    }
    v44 = v1->f0xd0_f32 * 0.0f + v1->f0xe0_f32 + v1->f0xf0_f32 * v35 + v31;
    v45 = v1->f0xd4_f32 * 0.0f + v1->f0xe4_f32 + v1->f0xf4_f32 * v35 + v32;
    v46 = v1->f0xd8_f32 * 0.0f + v1->f0xe8_f32 + v1->f0xf8_f32 * v35 + v33;
    v47 = v45 * v45 + v44 * v44 + v46 * v46;
    if (!(v47 > 1e-8f)) {
        v48 = 0;
        v49 = 0;
        v50 = 0;
    } else {
        v51 = 1.0f / f32_sqrt(v47);
        v48 = insert128(0x3f800000, as_u32(v51 * v46), 0, 32);
        v49 = insert128(0x3f800000, as_u32(v51 * v45), 0, 32);
        v50 = insert128(0x3f800000, as_u32(v51 * v44), 0, 32);
    }
    v52 = as_f32((uint32_t)v48) * as_f32((uint32_t)v41) - as_f32((uint32_t)v49) * v40;
    v53 = insert128(v48, as_u32(v52), 0, 32);
    v54 = as_f32((uint32_t)v50) * v40 - as_f32((uint32_t)v42) * as_f32((uint32_t)v48);
    v55 = insert128(v50, as_u32(v54), 0, 32);
    v56 = as_f32((uint32_t)v42) * as_f32((uint32_t)v49) - as_f32((uint32_t)v50) * as_f32((uint32_t)v41);
    v57 = v54 * v54 + v52 * v52 + v56 * v56;
    if (f32_unordered(v57, 1.0f) || f32_lessgreater(v57, 1.0f)) {
        if (!(1e-8f > v57)) {
            v58 = 1.0f / f32_sqrt(v57);
            v56 = v58 * v56;
            v53 = insert128(0x3f800000, as_u32(v58 * v52), 0, 32);
            v55 = insert128(0x3f800000, as_u32(v58 * v54), 0, 32);
            v59 = v_shuffle32x4(v53, v55, 0, 4, 1, 5);
            v60 = v56;
        } else {
            v59 = 0;
            v53 = 0;
            v55 = 0;
            v56 = 0.0f;
            v60 = 0.0f;
        }
    } else {
        v59 = v_shuffle32x4(v53, v55, 0, 4, 1, 5);
        v60 = v56;
    }
    if (a1->f0x150_32 != 0) {
        v59 = v_shuffle32x4(insert128(v53, as_u32(as_f32((uint32_t)v53) * -1.0f), 0, 32), insert128(v55, as_u32(as_f32((uint32_t)v55) * -1.0f), 0, 32), 0, 4, 1, 5);
        v60 = v56 * -1.0f;
    }
    v61 = a1->f0x138_32;
    a2->f0x24_64 = v59;
    a2->f0x2c_32 = as_u32(v60);
    v62 = (v15 - 32768.0f) * 0.0078125f;
    v63 = v2->f0x344_32;
    v64 = v_sitof32x4((uint128_t)a3);
    v65 = as_f32((uint32_t)v_sitof32x4((uint128_t)a4));
    v66 = v62 * v1->f0xf8_f32;
    v67 = as_f32((uint32_t)v64) * v1->f0xd8_f32 + v65 * v1->f0xe8_f32;
    v68 = insert128(v64, as_u32(as_f32((uint32_t)v64) * v1->f0xd0_f32 + v65 * v1->f0xe0_f32 + v62 * v1->f0xf0_f32 + v1->f0x100_f32), 0, 32);
    v69 = as_f32((uint32_t)v64) * v1->f0xd4_f32 + v65 * v1->f0xe4_f32 + v62 * v1->f0xf4_f32;
    a2->f0xc_64 = v_shuffle32x4(v42, v41, 0, 4, 1, 5);
    a2->f0x14_f32 = v40;
    v70 = insert128(v64, as_u32(v69 + v1->f0x104_f32), 0, 32);
    v71 = v67 + v66 + v1->f0x108_f32;
    a2->f0x18_64 = v_shuffle32x4(v50, v49, 0, 4, 1, 5);
    a2->f0x20_32 = v48;
    a2->f0x0_64 = v_shuffle32x4(v68, v70, 0, 4, 1, 5);
    a2->f0x8_f32 = v71;
    a2->f0x34_32 = v_sitof32x4((uint128_t)(uint32_t)v5);
    v72 = a1->f0x13c_32 + a4;
    a2->f0x30_32 = v_sitof32x4((uint128_t)(uint32_t)v3);
    v73 = a1->f0xd4_32;
    a2->f0x38_f32 = (as_f32((uint32_t)v_sitof32x4((uint128_t)((v61 + a3) * v63))) + 0.5f) / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xd0_32));
    a2->f0x3c_f32 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(v72 * v63))) + 0.5f) / as_f32((uint32_t)v_sitof32x4(v73));
    return a2;
}
