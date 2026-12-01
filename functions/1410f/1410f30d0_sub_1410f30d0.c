/* sub_1410f30d0 @ 0x1410f30d0
 * 1468 bytes, 9 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410f30d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f30d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f30d0_1) == 20, "");

struct s_1410f30d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f30d0_32 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[96];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[24];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[24];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[216];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f30d0_0) == 580, "");

struct s_1410f30d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f30d0_32) == 28, "");

// 0x1410f30d0 sub_1410f30d0 (1468 bytes)
// likely: that there is no result (heuristic)
void sub_1410f30d0(struct s_1410f30d0_0 *a1, struct s_1410f30d0_1 *a2)
{
    struct s_1410f30d0_32 *v1;
    float v2, v3, v4, v14, v15, v16, v17, v24, v25, v27, v29, v31, v32, v41, v42, v43, v45, v46, v58,
        v59, v60, v62;
    uint16_t v5;
    void *v6, *v11, *v19, *v20, *v23, *v28, *v34, *v36, *v38, *v63;
    uint128_t v7, v13, v18, v21, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v61, v65;
    uint64_t v8, v9, v10, v12, v22, v26, v33, v35, v37, v39, v40, v64;
    uint32_t v30;

    v1 = (struct s_1410f30d0_32 *)a1->f0x10_64;
    v2 = a1->f0x238_f32;
    v3 = a1->f0x23c_f32;
    v4 = a1->f0x240_f32;
    v5 = a2->f0x12_16;
    v6 = (void *)a1 + 496;
    v7 = *(uint128_u *)v6;
    v8 = a1->f0x110_64;
    v9 = a1->f0x150_64;
    v10 = a1->f0x130_64;
    v11 = (void *)a1->f0xa0_64;
    v12 = a1->f0xa8_64;
    v13 = *(uint128_u *)((void *)a1 + 368);
    v14 = a1->f0x44_f32;
    v15 = a1->f0x48_f32;
    v16 = a1->f0x4c_f32;
    v17 = a1->f0x234_f32;
    v18 = *(uint128_u *)((void *)a1 + 432);
    v19 = (void *)a2->f0x0_64;
    v20 = (void *)a1->f0x98_64;
    v21 = insert128(0xc0000000, as_u32(-2.0f / (float)(int64_t)(uint64_t)v1->f0x18_32), 0, 32);
    v22 = a1->f0x28_64;
    v23 = (void *)a1->f0x38_64;
    v24 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x10_16));
    v25 = (v1->f0x10_f32 - v3) * v24;
    v26 = a1->f0x30_64;
    v27 = a1->f0x230_f32;
    v28 = (void *)a1->f0x90_64;
    v29 = (v1->f0x14_f32 - v4) * v24;
    if (v5 != 0) {
        v30 = v5;
        v31 = v3;
        v32 = v4;
        do {
            v33 = (uint64_t)v28 + 16;
            v34 = (void *)(v33 < v9 ? v33 : v8);
            v35 = (uint64_t)v20 + 16;
            v36 = (void *)(v35 < v9 ? v35 : v8 + 4);
            v37 = (uint64_t)v11 + 16;
            v38 = (void *)(v37 < v9 ? v37 : v8 + 8);
            v39 = v12 + 16;
            v40 = a2->f0x10_16;
            v7 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v12 << 32) | *(uint32_u *)v11) << 64) | (((uint64_t)*(uint32_u *)v20 << 32) | *(uint32_u *)v28), v13), v_fmul32x4(v7, v18));
            v41 = *(float_u *)v19;
            v12 = v39 < v9 ? v39 : v8 + 12;
            v42 = *(float_u *)(v19 + (v40 << 2));
            v43 = *(float_u *)(v19 + (v40 << 3));
            v44 = v_fmul32x4(v7, u128(0xbf8000003f800000, 0xbf8000003f800000));
            v45 = *(float_u *)(v19 + v40 * 12);
            v46 = *(float_u *)(v19 + (v40 << 4));
            v47 = v_fadd32x4(insert128(v44, (uint64_t)(v44 >> 64), 0, 64), v44);
            v48 = v_fmul32x4(v7, u128(0xbf800000bf800000, 0x3f8000003f800000));
            v49 = v_fadd32x4(insert128(v48, (uint64_t)(v48 >> 64), 0, 64), v48);
            v50 = v_fmul32x4(v7, u128(0xbf8000003f800000, 0x3f800000bf800000));
            v51 = v_fadd32x4(insert128(v50, (uint64_t)(v50 >> 64), 0, 64), v50);
            v52 = v_fmul32x4(v7, u128(0x3f800000bf800000, 0xbf800000bf800000));
            v53 = v_fadd32x4(insert128(v52, (uint64_t)(v52 >> 64), 0, 64), v52);
            v54 = v_fmul32x4(v7, u128(0xbf800000bf800000, 0xbf8000003f800000));
            v55 = v_fadd32x4(insert128(v54, (uint64_t)(v54 >> 64), 0, 64), v54);
            v56 = v_fadd32x4(insert128(v7, (uint64_t)(v7 >> 64), 0, 64), v7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v56);
            v58 = v31 + v25;
            v59 = v32 + v29;
            *(float_u *)v19 = v41 * v58 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v47)) * v59;
            *(float_u *)(v19 + ((uint64_t)a2->f0x10_16 << 2)) = v42 * v58 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v49)) * v59;
            v60 = v43 + v45 + (v41 + v42 + v46);
            *(float_u *)(v19 + ((uint64_t)a2->f0x10_16 << 3)) = v43 * v58 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v51)) * v59;
            *(float_u *)(v19 + (uint64_t)a2->f0x10_16 * 12) = v45 * v58 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v53)) * v59;
            v61 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 4, 4), v_shuffle32x4(v21, v21, 0, 0, 4, 4)), v7);
            *(float_u *)(v19 + ((uint64_t)a2->f0x10_16 << 4)) = v46 * v58 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v55)) * v59;
            v17 = v2 * v17 + v60 - v27;
            if (v22 == 0) {
                v62 = v17;
            } else {
                v62 = *(float_u *)v26;
                v63 = (void *)(v26 + 4);
                *(float_u *)v26 = v17;
                v26 = v63 != v23 ? (uint64_t)v63 : v22;
            }
            v64 = v10 + 16;
            v65 = insert128(((uint128_t)as_u32(v14) << 96) | (((uint128_t)as_u32(v14) << 64) | (((uint64_t)as_u32(v14) << 32) | as_u32(v14))), as_u32(v14 * v62 + v15 * v16), 0, 32);
            *(uint128_u *)v10 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 0, 4, 4), v_shuffle32x4(v61, v_shuffle32x4(v61, v61, 3, 3, 4, 4), 1, 2, 4, 7));
            v10 = v64 < v9 ? v64 : v8;
            v20 = v36;
            v28 = v34;
            v11 = v38;
            v16 = v62;
            v30 = v30 - 1;
            v31 = v58;
            v32 = v59;
            v27 = v60;
            v19 = v19 + 4;
        } while (v30 != 0);
        v16 = v62;
        v27 = v60;
        v28 = v34;
        v20 = v36;
        v11 = v38;
    }
    a1->f0x4c_f32 = v16;
    a1->f0x230_f32 = v27;
    a1->f0x234_f32 = v17;
    a1->f0x30_64 = v26;
    *(uint128_u *)v6 = v7;
    a1->f0x130_64 = v10;
    a1->f0x90_64 = (uint64_t)v28;
    a1->f0x98_64 = (uint64_t)v20;
    a1->f0xa0_64 = (uint64_t)v11;
    a1->f0xa8_64 = v12;
    return;
}
