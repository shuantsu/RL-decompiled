/* sub_1407d9e00 @ 0x1407d9e00
 * 1078 bytes, 32 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1407d9e00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d9e00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9e00_1) == 12, "");

struct s_1407d9e00_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9e00_2) == 12, "");

struct s_1407d9e00_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9e00_3) == 12, "");

struct s_1407d9e00_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9e00_0) == 12, "");

// 0x1407d9e00 sub_1407d9e00 (1078 bytes)
// likely: the result (heuristic)
__regs_t sub_1407d9e00(struct s_1407d9e00_0 *a1, struct s_1407d9e00_1 *a2, struct s_1407d9e00_2 *a3, struct s_1407d9e00_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v27, v28, v29, v31, v32, v33, v34, v35, v37;
    uint128_t v9, v16, v26;
    uint32_t v30, v36;

    v1 = a3->f0x4_f32;
    v2 = a2->f0x4_f32 - v1;
    v3 = a3->f0x0_f32;
    v4 = a2->f0x0_f32 - v3;
    v5 = a3->f0x8_f32;
    v6 = a2->f0x8_f32 - v5;
    v7 = v2 * v2 + v4 * v4 + v6 * v6;
    if (f32_unordered(v7, 1.0f) || f32_lessgreater(v7, 1.0f)) {
        if (!(1e-8f > v7)) {
            v8 = 1.0f / f32_sqrt(v7);
            v4 = v8 * v4;
            v6 = v8 * v6;
            v9 = insert128(0x3f800000, as_u32(v8 * v2), 0, 32);
        } else {
            v4 = 0.0f;
            v6 = 0.0f;
            v9 = 0;
        }
    } else {
        v9 = ((uint128_t)as_u32(v2) << 96) | (((uint128_t)as_u32(v2) << 64) | (((uint64_t)as_u32(v2) << 32) | as_u32(v2)));
    }
    v10 = a4->f0x0_f32 - v3;
    v11 = a4->f0x4_f32 - v1;
    v12 = a4->f0x8_f32 - v5;
    v13 = v11 * v11 + v10 * v10 + v12 * v12;
    if (f32_unordered(v13, 1.0f) || f32_lessgreater(v13, 1.0f)) {
        if (!(1e-8f > v13)) {
            v14 = 1.0f / f32_sqrt(v13);
            v15 = 1e-8f;
            v12 = v14 * v12;
            v10 = v14 * v10;
            v16 = insert128(0x3f800000, as_u32(v14 * v11), 0, 32);
        } else {
            v15 = 1e-8f;
            v12 = 0.0f;
            v10 = 0.0f;
            v16 = 0;
        }
    } else {
        v15 = 1e-8f;
        v16 = (uint128_t)as_u32(v11);
    }
    v17 = a1->f0x0_f32 - v3;
    v18 = a1->f0x4_f32 - a3->f0x4_f32;
    v19 = a1->f0x8_f32 - a3->f0x8_f32;
    v20 = v18 * v18 + v17 * v17 + v19 * v19;
    if (f32_unordered(v20, 1.0f) || f32_lessgreater(v20, 1.0f)) {
        if (!(v15 > v20)) {
            v21 = 1.0f / f32_sqrt(v20);
            v17 = v21 * v17;
            v18 = v21 * v18;
            v19 = v21 * v19;
        } else {
            v18 = 0.0f;
            v19 = 0.0f;
            v17 = 0.0f;
        }
    }
    v22 = (v12 + v6) * 0.5f;
    v23 = (v10 + v4) * 0.5f;
    v24 = (as_f32((uint32_t)v16) + as_f32((uint32_t)v9)) * 0.5f;
    v25 = as_f32((uint32_t)v16) * as_f32((uint32_t)v9);
    v26 = insert128(v16, as_u32(v25), 0, 32);
    if (!(v15 > as_f32(as_u32(v10 * v4 + v25 + v12 * v6 - -1.0f) & 0x7fffffff))) {
        if (!(0.0f >= v10 * as_f32((uint32_t)v9) - as_f32((uint32_t)v16) * v4)) {
            v27 = v23;
            v28 = v24;
            v29 = v22;
            v30 = 0;
        } else {
            v27 = v23;
            v28 = v24;
            v29 = v22;
            v30 = 1;
        }
    } else {
        v31 = v6 * 0.0f;
        v23 = as_f32((uint32_t)v9) - v31;
        v24 = v31 - v4;
        v22 = v4 * 0.0f - as_f32((uint32_t)v9) * 0.0f;
        v32 = v23 * v23;
        v33 = v24 * v24 + v32 + v22 * v22;
        if (f32_unordered(v33, 1.0f) || f32_lessgreater(v33, 1.0f)) {
            if (1e-8f > v33) {
                v23 = 0.0f;
                v27 = 0.0f;
                v24 = 0.0f;
                v28 = 0.0f;
                v22 = 0.0f;
                v29 = 0.0f;
                v30 = 0;
                v26 = 0x322bcc77;
                v34 = v24 * v18 + v23 * v17 + v29 * v19;
                v35 = v27 * v4 + v28 * as_f32((uint32_t)v9) + v22 * v6;
                if (v30 == 0) {
                    v36 = v34 >= v35;
                } else {
                    v36 = v35 > v34;
                }
                return __regs(/*rax*/ v36, /*xmm0*/ v26);
            }
            v37 = 1.0f / f32_sqrt(v33);
            v22 = v22 * v37;
            v23 = v23 * v37;
            v24 = v24 * v37;
            v26 = 0x3f800000;
        } else {
            v26 = insert128(v9, as_u32(v32), 0, 32);
        }
        v27 = v23;
        v28 = v24;
        v29 = v22;
        v30 = 0;
    }
    v34 = v24 * v18 + v23 * v17 + v29 * v19;
    v35 = v27 * v4 + v28 * as_f32((uint32_t)v9) + v22 * v6;
    if (v30 == 0) {
        v36 = v34 >= v35;
    } else {
        v36 = v35 > v34;
    }
    return __regs(/*rax*/ v36, /*xmm0*/ v26);
}
