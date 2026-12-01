/* class_141ce4200::vf21 @ 0x14090d700
 * name: class_141ce4200::vf21 (vtable); C name class_141ce4200__vf21
 * 1768 bytes, 8 blocks, 372 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff9e0 g_1424ff9e0 read 16
 *   0x1424ff9f0 g_1424ff9f0 read 16
 *   0x1424ffa00 g_1424ffa00 read 16
 *   0x1424ffa10 g_1424ffa10 read 16
 *   0x1424ffa20 g_1424ffa20 read 16
 *   0x1424ffa30 g_1424ffa30 read 16
 * class: class_141ce4200 (slot 21, overrides _purecall) [likely]
 * vtable slots:
 *   slot 21 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: void class_141ce4200__vf21(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14090d700_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[96];
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint8_t _pad_0xbc[140];
            uint32_t f0x148_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090d700_1) == 332, "");

struct s_14090d700_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090d700_3) == 12, "");

struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_14090d700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090d700_32) == 20, "");

// 0x14090d700 class_141ce4200__vf21 (1768 bytes)
// likely: that there is no result (heuristic)
void class_141ce4200__vf21(struct class_141ce4200 *this, struct s_14090d700_1 *a2, void *a3, struct s_14090d700_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_14090d700_32 *v3;
    int32_t v4;
    uint64_t v5;
    uint128_t v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    uint32_t v8, v9;
    float v54, v55;
    uint8_t local_128[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)v2 = a2->f0xac_32;
    *(uint32_u *)(v2 + 4) = a2->f0xb0_32;
    v3 = (struct s_14090d700_32 *)this->f0x98_64;
    if (v3 != NULL) {
        v4 = a2->f0x148_32;
        if (v4 != -1) {
            if (v4 >= 0) {
                if (v4 < (int32_t)v3->f0x10_32) {
                    v5 = ((int64_t)v4 << 5) + v3->f0x8_64;
                    v6 = *(uint128_u *)v5;
                    *(uint128_u *)v1 = v6;
                    v7 = *(uint128_u *)(v5 + 16);
                    *(uint128_u *)(v1 + 16) = v7;
                    goto L_b6;
                }
            }
            *(uint128_u *)v1 = *(uint128_u *)&g_1424fa1f0;
            v6 = *(uint128_u *)&g_1424fa1f0;
            *(uint128_u *)(v1 + 16) = *(uint128_u *)&g_1424fa200;
            v7 = *(uint128_u *)&g_1424fa200;
        L_b6:
            v8 = a2->f0x1c_32;
            v9 = a2->f0x20_32;
            v10 = v_fmul32x4(v6, *(uint128_u *)&g_1424ffa30);
            *(uint32_u *)&local_128[12] = 0x3f800000;
            v11 = insert128(*(uint128_u *)local_128, v8, 0, 32);
            v12 = insert128(v_shuffle32x4(v11, v11, 1, 0, 6, 7), v9, 0, 32);
            v13 = ((v7 ^ *(uint128_u *)&g_1424ff9e0) & *(uint128_u *)&g_1424ff9f0) ^ *(uint128_u *)&g_1424ff9e0;
            v14 = insert128(v_shuffle32x4(v12, v12, 2, 1, 4, 7), a2->f0x24_32, 0, 32);
            v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            *(uint128_u *)local_128 = v15;
            v16 = v_fmul32x4(v15 & *(uint128_u *)&g_1424ff9f0, v_shuffle32x4(v7, v7, 3, 3, 7, 7));
            *(uint32_u *)&local_128[12] = 0x3f800000;
            v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 4, 4), v_shuffle32x4(v16, v16, 3, 2, 5, 4)), *(uint128_u *)&g_1424ffa20), v_fmul32x4(v_shuffle32x4(v6, v6, 3, 3, 7, 7), v16)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 2, 3, 4, 5)), *(uint128_u *)&g_1424ffa10)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_shuffle32x4(v16, v16, 1, 0, 7, 6)), *(uint128_u *)&g_1424ffa00));
            v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v_shuffle32x4(v10, v10, 3, 2, 5, 4)), *(uint128_u *)&g_1424ffa20), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v10)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v10, v10, 2, 3, 4, 5)), *(uint128_u *)&g_1424ffa10)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v10, v10, 1, 0, 7, 6)), *(uint128_u *)&g_1424ffa00)), v_fmul32x4(v13, v_shuffle32x4(v15, v15, 3, 3, 7, 7)));
            a4->f0x0_32 = v18;
            a4->f0x4_32 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
            a4->f0x8_32 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
            v19 = *(uint128_u *)v1;
            v20 = *(uint128_u *)&g_1424ff9f0;
            v21 = insert128(*(uint128_u *)local_128, a2->f0x34_32, 0, 32);
            v22 = *(uint128_u *)&g_1424ffa20;
            v23 = *(uint128_u *)&g_1424ffa10;
            v24 = *(uint128_u *)&g_1424ffa00;
            v25 = v_fmul32x4(v19, *(uint128_u *)&g_1424ffa30);
            v26 = *(uint128_u *)(v1 + 16);
            v27 = insert128(v_shuffle32x4(v21, v21, 1, 0, 6, 7), a2->f0x38_32, 0, 32);
            v28 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
            v29 = insert128(v_shuffle32x4(v27, v27, 2, 1, 4, 7), a2->f0x3c_32, 0, 32);
            v30 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
            v31 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            *(uint128_u *)local_128 = v31;
            v32 = v_fmul32x4(v31 & v20, v28);
            *(uint32_u *)&local_128[12] = 0x3f800000;
            v33 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
            v34 = v_shuffle32x4(v19, v19, 3, 3, 7, 7);
            v35 = v_shuffle32x4(v19, v19, 0, 0, 4, 4);
            v36 = v_shuffle32x4(v25, v25, 1, 0, 7, 6);
            v37 = v_shuffle32x4(v25, v25, 2, 3, 4, 5);
            v38 = v_shuffle32x4(v25, v25, 3, 2, 5, 4);
            v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 3, 2, 5, 4), v35), v22), v_fmul32x4(v34, v32)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 2, 3, 4, 5), v33), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 1, 0, 7, 6), v30), v24));
            v40 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v38), v22), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v25)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v37), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v36), v24));
            v41 = insert128(*(uint128_u *)local_128, a2->f0x40_32, 0, 32);
            v42 = insert128(v_shuffle32x4(v41, v41, 1, 0, 6, 7), a2->f0x44_32, 0, 32);
            v43 = insert128(v_shuffle32x4(v42, v42, 2, 1, 4, 7), a2->f0x48_32, 0, 32);
            v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
            *(uint128_u *)local_128 = v44;
            v45 = v_fmul32x4(v44 & v20, v28);
            *(uint32_u *)&local_128[12] = 0x3f800000;
            v46 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 3, 2, 5, 4), v35), v22), v_fmul32x4(v45, v34)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 2, 3, 4, 5), v33), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 1, 0, 7, 6), v30), v24));
            v47 = insert128(*(uint128_u *)local_128, a2->f0x28_32, 0, 32);
            v48 = insert128(v_shuffle32x4(v47, v47, 1, 0, 6, 7), a2->f0x2c_32, 0, 32);
            v49 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 4, 4), v38), v22), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v25)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v37), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v36), v24));
            v50 = insert128(v_shuffle32x4(v48, v48, 2, 1, 4, 7), a2->f0x30_32, 0, 32);
            v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7) & v20, v28);
            v52 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 3, 2, 5, 4), v35), v22), v_fmul32x4(v51, v34)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 2, 3, 4, 5), v33), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 1, 0, 7, 6), v30), v24));
            v53 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 4, 4), v38), v22), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v25)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v37), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v36), v24));
            v54 = 1.0f / a2->f0xb8_f32;
            *(uint32_u *)&local_e8[12] = 0;
            *(uint32_u *)&local_d8[12] = 0;
            *(uint32_u *)&local_c8[12] = 0;
            v55 = 1.0f / a2->f0xb4_f32;
            v56 = insert128(*(uint128_u *)local_e8, as_u32(as_f32((uint32_t)v40) * v55), 0, 32);
            v57 = insert128(v_shuffle32x4(v56, v56, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v49) * v54), 0, 32);
            v58 = insert128(v_shuffle32x4(v57, v57, 2, 1, 4, 7), (uint32_t)v53, 0, 32);
            *(uint128_u *)a3 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
            v59 = insert128(*(uint128_u *)local_c8, as_u32(as_f32((uint32_t)v_shuffle32x4(v40, v40, 2, 2, 6, 6)) * v55), 0, 32);
            v60 = insert128(*(uint128_u *)local_d8, as_u32(as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 5, 5)) * v55), 0, 32);
            v61 = insert128(v_shuffle32x4(v59, v59, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v49, v49, 2, 2, 6, 6)) * v54), 0, 32);
            v62 = insert128(v_shuffle32x4(v60, v60, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 5, 5)) * v54), 0, 32);
            v63 = insert128(v_shuffle32x4(v62, v62, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v53, v53, 1, 1, 5, 5), 0, 32);
            v64 = insert128(v_shuffle32x4(v61, v61, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v53, v53, 2, 2, 6, 6), 0, 32);
            *(uint128_u *)(a3 + 16) = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
            *(uint128_u *)(a3 + 32) = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
            *(uint64_u *)(a3 + 48) = 0;
            *(uint64_u *)(a3 + 56) = 0x3f80000000000000;
            return;
        }
    }
    *(uint128_u *)a3 = *(uint128_u *)((void *)a2 + 256);
    *(uint128_u *)(a3 + 16) = *(uint128_u *)((void *)a2 + 272);
    *(uint128_u *)(a3 + 32) = *(uint128_u *)((void *)a2 + 288);
    *(uint128_u *)(a3 + 48) = *(uint128_u *)((void *)a2 + 304);
    a4->f0x0_64 = a2->f0x1c_64;
    a4->f0x8_32 = a2->f0x24_32;
    *(uint32_u *)v2 = a2->f0xac_32;
    *(uint32_u *)(v2 + 4) = a2->f0xb0_32;
    *(uint128_u *)v1 = *(uint128_u *)&g_1424fa1f0;
    *(uint128_u *)(v1 + 16) = *(uint128_u *)&g_1424fa200;
    return;
}
