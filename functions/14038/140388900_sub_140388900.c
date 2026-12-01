/* sub_140388900 @ 0x140388900
 * 1303 bytes, 37 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P5 8 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140388900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140388900_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388900_0) == 12, "");

struct s_140388900_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388900_2) == 12, "");

struct s_140388900_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388900_1) == 12, "");

struct s_140388900_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388900_3) == 12, "");

struct s_140388900_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388900_32) == 12, "");

struct s_140388900_16 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388900_16) == 12, "");

// 0x140388900 sub_140388900 (1303 bytes)
// likely: the result (heuristic)
struct s_140388900_16 *sub_140388900(struct s_140388900_0 *a1, struct s_140388900_1 *a2, struct s_140388900_2 *a3, struct s_140388900_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140388900_16 *v1;
    struct s_140388900_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    v1 = (struct s_140388900_16 *)a6;
    v2 = (struct s_140388900_32 *)a5;
    v3 = a1->f0x4_f32;
    v4 = a1->f0x8_f32;
    v5 = a1->f0x0_f32;
    v6 = a3->f0x0_f32;
    v7 = a3->f0x4_f32;
    v8 = a2->f0x8_f32 - v4;
    v9 = a3->f0x8_f32;
    v10 = a2->f0x0_f32 - v5;
    v11 = v5 - v6;
    v12 = a4->f0x0_f32 - v6;
    v13 = a2->f0x4_f32 - v3;
    v14 = a4->f0x8_f32 - v9;
    v15 = a4->f0x4_f32 - v7;
    v16 = v3 - v7;
    v17 = v4 - v9;
    v18 = v13 * v13 + v10 * v10 + v8 * v8;
    if (f32_unordered(v18, 1.0f) || f32_lessgreater(v18, 1.0f)) {
        if (!(1e-8f > v18)) {
            v19 = 1.0f / f32_sqrt(v18);
            v20 = v19 * v8;
            v21 = v19 * v13;
            v22 = v19 * v10;
        } else {
            v20 = 0.0f;
            v21 = 0.0f;
            v22 = 0.0f;
        }
    } else {
        v20 = v8;
        v21 = v13;
        v22 = v10;
    }
    v23 = v12 * v12 + v15 * v15 + v14 * v14;
    if (f32_unordered(v23, 1.0f) || f32_lessgreater(v23, 1.0f)) {
        if (!(1e-8f > v23)) {
            v24 = 1.0f / f32_sqrt(v23);
            v25 = v24 * v14;
            v26 = v24 * v15;
            v27 = v24 * v12;
        } else {
            v25 = 0.0f;
            v26 = 0.0f;
            v27 = 0.0f;
        }
    } else {
        v25 = v14;
        v26 = v15;
        v27 = v12;
    }
    v28 = v12 * v10 + v15 * v13 + v14 * v8;
    v29 = v11 * v10 + v16 * v13 + v17 * v8;
    v30 = v11 * v12 + v16 * v15 + v17 * v14;
    v31 = v26 * v21 + v27 * v22 + v25 * v20;
    v32 = v23 * v18 - v28 * v28;
    if (0.0001f > v32 || 0.0001f > (v26 * v26 + v27 * v27 + v25 * v25) * (v21 * v21 + v22 * v22 + v20 * v20) - v31 * v31) {
        v33 = 1.0f;
        v34 = 0.0f;
        v32 = v23;
    } else {
        v34 = v30 * v28 - v23 * v29;
        if (!(0.0f > v34)) {
            if (!(v34 > v32)) {
                v30 = v18 * v30 - v29 * v28;
                v33 = v32;
            } else {
                v30 = v30 + v28;
                v34 = v32;
                v33 = v32;
                v32 = v23;
            }
        } else {
            v34 = 0.0f;
            v33 = v32;
            v32 = v23;
        }
    }
    if (!(0.0f > v30)) {
        if (!(v30 > v32)) goto L_b30;
        v34 = v28 - v29;
        v30 = v32;
    } else {
        v34 = as_f32(as_u32(v29) ^ 0x80000000);
        v30 = 0.0f;
    }
    if (!(0.0f > v34)) {
        if (!(v34 > v18)) {
            v33 = v18;
        } else {
            v34 = v33;
        }
    } else {
        v34 = 0.0f;
    }
L_b30:
    if (!(0.0001f > as_f32(as_u32(v34) & 0x7fffffff))) {
        v35 = v34 / v33;
    } else {
        v35 = 0.0f;
    }
    if (0.0001f > as_f32(as_u32(v30) & 0x7fffffff)) {
        v36 = 0.0f;
    } else {
        v36 = v30 / v32;
    }
    v2->f0x0_f32 = v10 * v35 + a1->f0x0_f32;
    v2->f0x4_f32 = v13 * v35 + v3;
    v2->f0x8_f32 = v8 * v35 + v4;
    v1->f0x0_f32 = v12 * v36 + v6;
    v1->f0x4_f32 = v15 * v36 + v7;
    v1->f0x8_f32 = v14 * v36 + v9;
    return v1;
}
