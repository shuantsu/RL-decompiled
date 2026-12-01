/* sub_1407c4650 @ 0x1407c4650
 * 955 bytes, 19 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c47b5 sub_140639980
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422dc050 g_1422dc050 read 16
 *   0x1424fe150 g_1424fe150 read 16
 *   0x1424fe160 g_1424fe160 read 16
 * interface:
 *   signature: i32@rax sub_1407c4650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140639980_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407c4650_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4650_0) == 12, "");

struct s_1407c4650_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4650_3) == 12, "");

struct s_1407c4650_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4650_2) == 12, "");

struct s_1407c4650_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4650_1) == 12, "");

struct s_1407c4650_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4650_32) == 12, "");

struct s_1407c4650_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4650_33) == 12, "");

// 0x1407c4650 sub_1407c4650 (955 bytes)
// likely: the result (heuristic)
int32_t sub_1407c4650(struct s_1407c4650_0 *a1, struct s_1407c4650_1 *a2, struct s_1407c4650_2 *a3, struct s_1407c4650_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_1407c4650_32 *v2;
    void *v3, *v39;
    uint32_t v21, v22;
    float v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42;
    struct s_1407c4650_33 *v43;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint128_u *)&g_1424fe160;
    v2 = (struct s_1407c4650_32 *)a5;
    v3 = (void *)a6;
    v4 = *(uint128_u *)a1;
    v5 = *(uint128_u *)a4 & v1;
    v6 = *(uint128_u *)v3;
    local_c8 = 0;
    v7 = v1 & v4;
    v8 = *(uint128_u *)a2;
    local_c0 = 0;
    v9 = v8 & v1;
    v10 = v_fsub32x4(v7, v9);
    v11 = insert128(*(uint128_u *)&g_1424fe150, (uint64_t)(v6 >> 64), 0, 64);
    v12 = *(uint128_u *)a3;
    shadow_0 = 0x3f800000;
    v13 = v12 & v1;
    v14 = v_fadd32x4(v_shuffle32x4(v6, v11, 0, 1, 4, 7), *(uint128_u *)&g_1422dc050);
    v15 = *(uint128_u *)v2 & v1;
    v16 = v_fsub32x4(v13, v9);
    v17 = v_fmul32x4(v_fsub32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7))), v_fsub32x4(v5, v15));
    v18 = v_fcmp_olt32x4(v_fadd32x4(v_fmax_x86_32x4(v5, v15), v14), v_fmin_x86_32x4(v_fmin_x86_32x4(v7, v9), v13));
    if ((((uint8_t)((int128_t)v18 < 0) << 3) | (((uint8_t)((v18 >> 95) & 1) << 2) | (((uint8_t)((v18 >> 63) & 1) << 1) | ((v18 >> 31) & 1)))) != 0 || (v19 = v_fcmp_olt32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v7, v9), v13), v_fsub32x4(v_fmin_x86_32x4(v5, v15), v14)), (((uint8_t)((int128_t)v19 < 0) << 3) | (((uint8_t)((v19 >> 95) & 1) << 2) | (((uint8_t)((v19 >> 63) & 1) << 1) | ((v19 >> 31) & 1)))) != 0)) {
        return 0;
    }
    v20 = v_fcmp_olt32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v17, v17, 1, 1, 5, 5)), v_shuffle32x4(v17, v17, 0, 0, 4, 4)), 0);
    if ((((uint8_t)((int128_t)v20 < 0) << 3) | (((uint8_t)((v20 >> 95) & 1) << 2) | (((uint8_t)((v20 >> 63) & 1) << 1) | ((v20 >> 31) & 1)))) != 0) {
        return 0;
    }
    v21 = (uint32_t)sub_140639980(a1, a2, a3, a4, v2, v3, &shadow_0, &local_c8);
    if (v21 == 0) {
        v22 = v21;
        return v22;
    }
    v23 = a1->f0x4_f32 - a2->f0x4_f32;
    v24 = a1->f0x8_f32 - a2->f0x8_f32;
    v25 = a3->f0x8_f32 - a2->f0x8_f32;
    v26 = a1->f0x0_f32 - a2->f0x0_f32;
    v27 = v2->f0x4_f32;
    v28 = a3->f0x0_f32 - a2->f0x0_f32;
    v29 = a3->f0x4_f32 - a2->f0x4_f32;
    v30 = v2->f0x8_f32;
    v31 = v2->f0x0_f32;
    *(float_u *)&a6 = a4->f0x4_f32 - v27;
    v32 = v26 * v25 - v24 * v28;
    v33 = a4->f0x8_f32 - v30;
    v34 = v24 * v29 - v23 * v25;
    v35 = a4->f0x0_f32;
    v36 = v23 * v28 - v26 * v29;
    v37 = v32 * v32 + v34 * v34 + v36 * v36;
    if (f32_unordered(v37, 1.0f) || f32_lessgreater(v37, 1.0f)) {
        if (!(1e-8f > v37)) {
            v38 = 1.0f / f32_sqrt(v37);
            v32 = v38 * v32;
            v34 = v38 * v34;
            v36 = v38 * v36;
        } else {
            v32 = 0.0f;
            v34 = 0.0f;
            v36 = 0.0f;
        }
    }
    if (!(0.0001f > v32 * as_f32((uint32_t)a6) + (v35 - v31) * v34 + v33 * v36)) {
        v39 = (void *)a8;
        v40 = as_f32(shadow_0);
        if (!(*(float_u *)v39 > v40)) {
            v22 = v21;
        } else {
            v41 = (v27 - a4->f0x4_f32) * v40 + a4->f0x4_f32;
            v42 = (v30 - a4->f0x8_f32) * v40 + a4->f0x8_f32;
            *(float_u *)v39 = v40;
            v43 = (struct s_1407c4650_33 *)a7;
            v43->f0x0_f32 = (v31 - v35) * v40 + v35;
            v43->f0x4_f32 = v41;
            v43->f0x8_f32 = v42;
            v22 = v21;
        }
    } else {
        v22 = 0;
    }
    return v22;
}
