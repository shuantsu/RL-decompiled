/* sub_140982460 @ 0x140982460
 * 702 bytes, 19 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140982460(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140982460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982460_0) == 12, "");

struct s_140982460_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982460_1) == 12, "");

struct s_140982460_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982460_32) == 12, "");

// 0x140982460 sub_140982460 (702 bytes)
// likely: the result (heuristic)
int32_t sub_140982460(struct s_140982460_0 *a1, struct s_140982460_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v13, *v18;
    struct s_140982460_32 *v2;
    int32_t v3;
    float v4, v5, v8, v9, v10, v11, v14, v15, v16, v17, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30,
        v32, v33, v34;
    int64_t v6;
    uint64_t v12, v19;
    uint32_t v23, v31;

    v1 = (void *)a5;
    v2 = (struct s_140982460_32 *)a6;
    v3 = a1->f0x8_32;
    if (v3 < 4) {
        if (v3 < 1) {
            v4 = 3.4e38f;
            v5 = -3.4e38f;
            goto L_b9;
        }
        v6 = 0;
        v7 = (void *)a1->f0x0_64;
        v8 = a2->f0x4_f32;
        v9 = a2->f0x0_f32;
        v10 = a2->f0x8_f32;
        v5 = -3.4e38f;
        v4 = 3.4e38f;
    } else {
        v7 = (void *)a1->f0x0_64;
        v10 = a2->f0x8_f32;
        v9 = a2->f0x0_f32;
        v11 = a2->f0x4_f32;
        v12 = ((uint64_t)((int64_t)v3 - 4) >> 2) + 1;
        v6 = v12 << 2;
        v13 = v7 + 20;
        v5 = -3.4e38f;
        v4 = 3.4e38f;
        do {
            v14 = v11 * *(float_u *)(v13 - 16) + v9 * *(float_u *)(v13 - 20) + v10 * *(float_u *)(v13 - 12);
            v15 = v11 * *(float_u *)(v13 - 4) + v9 * *(float_u *)(v13 - 8) + v10 * *(float_u *)v13;
            v16 = v11 * *(float_u *)(v13 + 8) + v9 * *(float_u *)(v13 + 4) + v10 * *(float_u *)(v13 + 12);
            v17 = v11 * *(float_u *)(v13 + 20) + v9 * *(float_u *)(v13 + 16) + v10 * *(float_u *)(v13 + 24);
            v5 = f32_max_x86(v17, f32_max_x86(v16, f32_max_x86(v15, f32_max_x86(v14, v5))));
            v4 = f32_min_x86(v17, f32_min_x86(v16, f32_min_x86(v15, f32_min_x86(v14, v4))));
            v13 = v13 + 48;
            v12 = v12 - 1;
        } while (v12 != 0);
        if (v6 >= v3) goto L_b9;
        v8 = v11;
    }
    v18 = v7 + v6 * 12;
    v19 = v3 - v6;
    do {
        v20 = v8 * *(float_u *)(v18 + 4) + v9 * *(float_u *)v18 + v10 * *(float_u *)(v18 + 8);
        v5 = f32_max_x86(v20, v5);
        v4 = f32_min_x86(v20, v4);
        v18 = v18 + 12;
        v19 = v19 - 1;
    } while (v19 != 0);
L_b9:
    v21 = v4 - a4;
    v22 = v5 + a4;
    if (!(a3 >= v21) || !(v22 >= a3)) {
        v23 = 0;
    } else {
        v24 = a2->f0x4_f32;
        v25 = v22 - a3;
        v26 = a2->f0x0_f32;
        v27 = a2->f0x8_f32;
        v28 = 1.0f / f32_sqrt(v26 * v26 + v24 * v24 + v27 * v27);
        v29 = *(float_u *)v1 / v28;
        v30 = a3 - v21;
        if (v29 > v30) {
            *(float_u *)v1 = v30 * v28;
            v31 = a2->f0x8_32;
            v32 = as_f32(a2->f0x4_32 ^ 0x80000000) * v28;
            v2->f0x0_f32 = as_f32((uint32_t)((uint128_t)a2->f0x0_32 ^ 0x80000000)) * v28;
            v2->f0x4_f32 = v32;
            v2->f0x8_f32 = as_f32(v31 ^ 0x80000000) * v28;
        }
        if (v29 > v25) {
            *(float_u *)v1 = v25 * v28;
            v33 = v28 * a2->f0x4_f32;
            v34 = v28 * a2->f0x8_f32;
            v2->f0x0_f32 = v28 * a2->f0x0_f32;
            v2->f0x4_f32 = v33;
            v2->f0x8_f32 = v34;
        }
        v23 = 1;
    }
    return v23;
}
