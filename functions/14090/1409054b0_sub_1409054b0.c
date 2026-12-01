/* sub_1409054b0 @ 0x1409054b0
 * 706 bytes, 33 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1409054b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409054b0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409054b0_3) == 12, "");

struct s_1409054b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409054b0_2) == 12, "");

struct s_1409054b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409054b0_0) == 12, "");

struct s_1409054b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409054b0_1) == 12, "");

struct s_1409054b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409054b0_32) == 12, "");

struct s_1409054b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409054b0_33) == 44, "");

// 0x1409054b0 sub_1409054b0 (706 bytes)
// likely: the result (heuristic)
int32_t sub_1409054b0(struct s_1409054b0_0 *a1, struct s_1409054b0_1 *a2, struct s_1409054b0_2 *a3, struct s_1409054b0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1409054b0_33 *v1;
    struct s_1409054b0_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v18, v19, v20, v21, v22, v24, v25, v26,
        v27, v28, v29, v31, v32;
    uint64_t v13;
    uint32_t v14, v16, v30;
    uint128_t v23;

    v1 = (struct s_1409054b0_33 *)a6;
    v2 = (struct s_1409054b0_32 *)a5;
    v3 = a4->f0x0_f32;
    v4 = a3->f0x0_f32 - a1->f0x0_f32;
    v5 = a3->f0x4_f32 - a1->f0x4_f32;
    v6 = a3->f0x8_f32 - a1->f0x8_f32;
    if (f32_unordered(v3, 0.0f) || f32_lessgreater(v3, 0.0f)) {
        v7 = v2->f0x0_f32;
        v8 = v7 * v4;
        v9 = as_f32(as_u32(v7) & 0x7fffffff) * a2->f0x0_f32;
        v10 = as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v11 = v10 - v9;
        v12 = v11;
        if (!(v11 > -3.4e38f)) {
            v12 = -3.4e38f;
            v13 = 0;
            v14 = 0x3f800000;
        } else if (!(v3 > 0.0f)) {
            v13 = 0x3f800000;
            v14 = 0;
        } else {
            v13 = 0xbf800000;
            v14 = 0;
        }
        v15 = f32_min_x86(v9 - v8, 3.4e38f);
        if (v12 > v15) {
            return 0;
        }
        v16 = 0x7fffffff;
    } else {
        if (!(a2->f0x0_f32 >= as_f32(as_u32(v4) & 0x7fffffff))) {
            return 0;
        }
        v16 = 0x7fffffff;
        v12 = -3.4e38f;
        v15 = 3.4e38f;
        v13 = 0;
        v14 = 0x3f800000;
    }
    v17 = a4->f0x4_f32;
    if (f32_unordered(v17, 0.0f) || f32_lessgreater(v17, 0.0f)) {
        v18 = v2->f0x4_f32;
        v19 = as_f32(as_u32(v18) & v16) * a2->f0x4_f32;
        v20 = v18 * v5;
        v21 = as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v22 = v21 - v19;
        if (v22 > v12) {
            if (!(v17 > 0.0f)) {
                v23 = 0x3f800000;
            } else {
                v23 = 0xbf800000;
            }
            v12 = v22;
            v13 = v_shuffle32x4(0, v23, 0, 4, 1, 5);
            v14 = 0;
        }
        v15 = f32_min_x86(v19 - v20, v15);
        if (v12 > v15) {
            return 0;
        }
    } else if (!(a2->f0x4_f32 >= as_f32(as_u32(v5) & v16))) {
        return 0;
    }
    v24 = a4->f0x8_f32;
    if (f32_unordered(v24, 0.0f) || f32_lessgreater(v24, 0.0f)) {
        v25 = v2->f0x8_f32;
        v26 = as_f32(as_u32(v25) & v16) * a2->f0x8_f32;
        v27 = v25 * v6;
        v28 = as_f32((uint32_t)((uint128_t)as_u32(v27) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v29 = v28 - v26;
        if (v29 > v12) {
            if (v24 > 0.0f) {
                v30 = 0xbf800000;
            } else {
                v30 = 0x3f800000;
            }
            v12 = v29;
            v13 = 0;
            v14 = v30;
        }
        if (v12 > f32_min_x86(v26 - v27, v15)) {
            return 0;
        }
    } else if (!(a2->f0x8_f32 >= as_f32(as_u32(v6) & v16))) {
        return 0;
    }
    if (v12 > 1.0f || 0.0f > v12) {
        return 0;
    }
    v1->f0x28_f32 = v12;
    v31 = v12 * a4->f0x4_f32 + a3->f0x4_f32;
    v32 = v12 * a4->f0x8_f32 + a3->f0x8_f32;
    v1->f0x10_f32 = v12 * a4->f0x0_f32 + a3->f0x0_f32;
    v1->f0x14_f32 = v31;
    v1->f0x18_f32 = v32;
    v1->f0x1c_64 = v13;
    v1->f0x24_32 = v14;
    return 1;
}
