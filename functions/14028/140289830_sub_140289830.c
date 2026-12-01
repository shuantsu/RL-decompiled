/* sub_140289830 @ 0x140289830
 * 750 bytes, 13 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140289928 sqrtf (import)
 *   0x14028999b atan2f (import)
 *   0x1402899c4 sinf (import)
 *   0x1402899fd sqrtf (import)
 *   0x140289a2b cosf (import)
 *   0x140289a3e sub_14027f9b0
 *   0x140289ad8 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140289830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140289830_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140289830_0) == 12, "");

struct s_140289830_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140289830_2) == 12, "");

struct s_140289830_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140289830_32) == 16, "");

// 0x140289830 sub_140289830 (750 bytes)
// likely: the result (heuristic)
int8_t sub_140289830(struct s_140289830_0 *a1, void *a2, struct s_140289830_2 *a3, uint128_t a4, uint64_t a5)
{
    uint128_t v1, v13, v15, v16, v18, v20, v22, v24, v25;
    float v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14, v17, v19, v21, v26, v27, v28, v29, v30, v31,
        v32, v33, v34;
    struct s_140289830_32 *v5;
    uint8_t v23;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;

    v1 = *(uint128_u *)a2;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = a1->f0x0_f32;
    v5 = (struct s_140289830_32 *)a5;
    v6 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6));
    v7 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5));
    v8 = v2 * v6 - v3 * v7;
    v9 = v3 * as_f32((uint32_t)v1) - v4 * v6;
    v10 = v4 * v7 - v2 * as_f32((uint32_t)v1);
    v11 = v10 * v10;
    v12 = v9 * v9 + v8 * v8 + v11;
    if (0.0f > v12) {
        sqrtf(v12, v11, /*out xmm0*/ &v13) /* likely */;
        v14 = as_f32((uint32_t)v13);
    } else {
        v14 = f32_sqrt(v12);
    }
    v15 = *(uint128_u *)a3;
    v16 = *(uint128_u *)a2;
    v17 = 1.0f / v14;
    v18 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
    v19 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 5, 5));
    v20 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v21 = as_f32((uint32_t)v20) * v19;
    v22 = atan2f(insert128(0x3f800000, as_u32(v17 * v9 * v19 + v17 * v8 * as_f32((uint32_t)v15) + v17 * v10 * as_f32((uint32_t)v18)), 0, 32), insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v15) + v21 + as_f32((uint32_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6)) * as_f32((uint32_t)v18)), 0, 32), insert128(v20, as_u32(v21), 0, 32), v18) /* likely */;
    if ((!(0.0f > as_f32((uint32_t)a4)) || !(as_f32((uint32_t)a4) > as_f32((uint32_t)v22))) && (!(as_f32((uint32_t)a4) >= 0.0f) || !(as_f32((uint32_t)v22) > as_f32((uint32_t)a4)))) {
        v23 = 0;
    } else {
        v24 = insert128(a4, as_u32((as_f32((uint32_t)a4) - as_f32((uint32_t)v22)) * 0.5f), 0, 32);
        v25 = sinf(v24, 0.0) /* likely */;
        v26 = v3 * v3;
        v27 = v4 * v4 + v2 * v2 + v26;
        if (0.0f > v27) {
            v28 = as_f32((uint32_t)sqrtf(v27, 0.0, v26) /* likely */);
        } else {
            v28 = f32_sqrt(v27);
        }
        v29 = as_f32((uint32_t)v25) / v28;
        local_d8 = as_u32(v4 * v29);
        local_d4 = as_u32(v2 * v29);
        local_d0 = as_u32(v3 * v29);
        local_cc = (uint32_t)cosf(v24) /* likely */;
        sub_14027f9b0(&local_c8, &local_d8);
        v30 = a3->f0x4_f32;
        v31 = a3->f0x0_f32;
        v32 = a3->f0x8_f32;
        v33 = v31 * as_f32(local_b8) + v30 * as_f32(local_b4) + v32 * as_f32(local_b0);
        v34 = v31 * as_f32(local_a8) + v30 * as_f32(local_a4) + v32 * as_f32(local_a0);
        v5->f0x0_f32 = v31 * as_f32(local_c8) + v30 * as_f32(local_c4) + v32 * as_f32(local_c0);
        v5->f0x4_f32 = v33;
        v5->f0x8_f32 = v34;
        v5->f0xc_32 = 0;
        v23 = 1;
    }
    return v23;
}
