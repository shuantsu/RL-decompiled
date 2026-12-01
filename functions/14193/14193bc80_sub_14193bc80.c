/* sub_14193bc80 @ 0x14193bc80
 * 1381 bytes, 21 blocks, 303 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193bfef sub_1419402e0
 *   0x14193c01e sub_1419402e0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14193bc80(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193bc80_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193bc80_0) == 24, "");

struct s_14193bc80_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193bc80_3) == 24, "");

struct s_14193bc80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193bc80_2) == 24, "");

// 0x14193bc80 sub_14193bc80 (1381 bytes)
// likely: the result (heuristic)
int8_t sub_14193bc80(struct s_14193bc80_0 *a1, float a2, struct s_14193bc80_2 *a3, struct s_14193bc80_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v30, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47;
    uint128_t v19, v29;
    uint64_t v33, v34;
    void *v48;
    uint32_t local_d8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = as_u32(a2);
    v1 = a4->f0x0_f32 - a3->f0x0_f32;
    v2 = a1->f0x10_f32 - a3->f0x10_f32;
    v3 = a1->f0x8_f32 - a3->f0x8_f32;
    v4 = a1->f0x14_f32 - a3->f0x14_f32;
    v5 = a4->f0xc_f32 - a3->f0xc_f32;
    v6 = a1->f0xc_f32 - a3->f0xc_f32;
    v7 = a1->f0x4_f32 - a3->f0x4_f32;
    v8 = a4->f0x4_f32 - a3->f0x4_f32;
    v9 = a4->f0x8_f32 - a3->f0x8_f32;
    v10 = a1->f0x0_f32 - a3->f0x0_f32;
    v11 = a4->f0x10_f32 - a3->f0x10_f32;
    v12 = a4->f0x14_f32 - a3->f0x14_f32;
    shadow_0 = as_u32(v3);
    local_d8 = as_u32(v6 - v10);
    shadow_2 = as_u32(v2 - v7);
    shadow_3 = as_u32(v4 - v3);
    v13 = v8 * v8 + v1 * v1 + v9 * v9;
    if (v13 >= 1e-5f) {
        v14 = as_f32(shadow_0);
        v15 = (v7 * v8 + v10 * v1 + v14 * v9) / v13;
        v16 = v7 - v8 * v15;
        v17 = v10 - v1 * v15;
        v3 = v14 - v9 * v15;
    } else {
        v16 = v7;
        v17 = v10;
    }
    v18 = v5 * v5 + v11 * v11 + v12 * v12;
    if (!(v18 >= 1e-5f)) {
        v19 = (uint128_t)as_u32(v2);
        v20 = v6;
    } else {
        v21 = (v2 * v11 + v6 * v5 + v4 * v12) / v18;
        v19 = (uint128_t)as_u32(v2 - v11 * v21);
        v20 = v6 - v5 * v21;
        v4 = v4 - v12 * v21;
    }
    v22 = f32_sqrt(v16 * v16 + v17 * v17 + v3 * v3);
    if (f32_lessgreater(v22, 0.0f)) {
        v23 = 1.0f / v22;
        v17 = v17 * v23;
        v16 = v16 * v23;
        v3 = v3 * v23;
    }
    v24 = f32_sqrt(as_f32((uint32_t)v19) * as_f32((uint32_t)v19) + v20 * v20 + v4 * v4);
    if (f32_lessgreater(v24, 0.0f)) {
        v25 = 1.0f / v24;
        v20 = v20 * v25;
        v19 = insert128(v19, as_u32(as_f32((uint32_t)v19) * v25), 0, 32);
        v4 = v4 * v25;
    }
    v26 = v20 - v17;
    v27 = as_f32((uint32_t)v19) - v16;
    v28 = v4 - v3;
    v29 = insert128(v19, as_u32(v27 * as_f32(shadow_2) + v26 * as_f32(local_d8) + v28 * as_f32(shadow_3)), 0, 32);
    v30 = as_f32(shadow_1);
    v31 = v17 * v10 + v16 * v7 + v3 * as_f32(shadow_0);
    v32 = v26 * v10 + v27 * v7 + v28 * as_f32(shadow_0) + (v16 * as_f32(shadow_2) + v17 * as_f32(local_d8) + v3 * as_f32(shadow_3));
    sub_1419402e0(v29, v32, v31 - v30, 0.0f, 0x3f800000, &shadow_1, /*out rax*/ &v33);
    sub_1419402e0(v29, v32, v31 + v30, 0.0f, 0x3f800000, &shadow_0, /*out rax*/ &v34);
    if ((uint8_t)v33 == 0) {
        if ((uint8_t)v34 == 0) {
            return 0;
        }
        v35 = as_f32(shadow_0);
    } else if ((uint8_t)v34 == 0) {
        v35 = as_f32(shadow_1);
    } else {
        v35 = f32_min_x86(as_f32(shadow_0), as_f32(shadow_1));
    }
    v36 = 1.0f - v35;
    v37 = a3->f0x0_f32 * v36 + v35 * a3->f0xc_f32;
    v38 = a3->f0x4_f32 * v36 + v35 * a3->f0x10_f32;
    v39 = a3->f0x8_f32 * v36 + v35 * a3->f0x14_f32;
    v40 = v36 * a1->f0x0_f32 + v35 * a1->f0xc_f32 - v37;
    v41 = v36 * a1->f0x4_f32 + v35 * a1->f0x10_f32 - v38;
    v42 = v36 * a4->f0x0_f32 + v35 * a4->f0xc_f32 - v37;
    v43 = v36 * a1->f0x8_f32 + v35 * a1->f0x14_f32 - v39;
    v44 = v36 * a4->f0x4_f32 + v35 * a4->f0x10_f32 - v38;
    v45 = v36 * a4->f0x8_f32 + v35 * a4->f0x14_f32 - v39;
    v46 = v44 * v44 + v42 * v42 + v45 * v45;
    if (v46 > 1e-5f) {
        v47 = (v44 * v41 + v42 * v40 + v45 * v43) / v46;
        if (!(v47 >= 0.0f) || v47 > 1.0f) {
            return 0;
        }
    }
    v48 = (void *)a5;
    *(float_u *)v48 = v35;
    return 1;
}
