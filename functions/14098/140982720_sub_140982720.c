/* sub_140982720 @ 0x140982720
 * 671 bytes, 25 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140982720(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0}; preserves {r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140982720_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982720_3) == 12, "");

struct s_140982720_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982720_0) == 16, "");

struct s_140982720_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982720_2) == 12, "");

struct s_140982720_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982720_32) == 12, "");

struct s_140982720_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982720_33) == 12, "");

// 0x140982720 sub_140982720 (671 bytes)
// likely: the result (heuristic)
int32_t sub_140982720(struct s_140982720_0 *a1, uint64_t a2, struct s_140982720_2 *a3, struct s_140982720_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_140982720_33 *v1;
    void *v2, *v4, *v10;
    struct s_140982720_32 *v3;
    float v5, v6, v7, v15, v16, v17, v18, v22, v24, v27, v29, v30, v31;
    uint128_t v8, v11, v12, v14, v23, v25;
    int32_t v9;
    uint64_t v13;
    uint32_t v19, v20, v21, v26, v28;

    v1 = (struct s_140982720_33 *)a11;
    v2 = (void *)a9;
    v3 = (struct s_140982720_32 *)a10;
    v4 = (void *)a8;
    v5 = as_f32(a5);
    v6 = as_f32(a7);
    v7 = as_f32(a6);
    v8 = *(uint128_u *)a4;
    v9 = a3->f0x8_32;
    v10 = (void *)a3->f0x0_64;
    if (v9 < 1) {
        v11 = u128(0x7f7fc99e7f7fc99e, 0x7f7fc99e7f7fc99e);
        v12 = u128(0xff7fc99eff7fc99e, 0xff7fc99eff7fc99e);
    } else {
        v13 = (uint32_t)(v9 - 1) / 3 + 1;
        v11 = u128(0x7f7fc99e7f7fc99e, 0x7f7fc99e7f7fc99e);
        v12 = u128(0xff7fc99eff7fc99e, 0xff7fc99eff7fc99e);
        do {
            v14 = v_fadd32x4(v_fadd32x4(v_fmul32x4(*(uint128_u *)(v10 + 16), v_shuffle32x4(v8, v8, 1, 1, 5, 5)), v_fmul32x4(*(uint128_u *)v10, v_shuffle32x4(v8, v8, 0, 0, 4, 4))), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(v10 + 32)));
            v11 = v_fmin_x86_32x4(v14, v11);
            v12 = v_fmax_x86_32x4(v14, v12);
            v10 = v10 + 48;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    v15 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v11, v_shuffle32x4(v11, v11, 1, 1, 5, 5)), v_shuffle32x4(v11, v11, 2, 2, 6, 6)), v_shuffle32x4(v11, v11, 3, 3, 7, 7))) - v6;
    v16 = as_f32((uint32_t)v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v12, v_shuffle32x4(v12, v12, 1, 1, 5, 5)), v_shuffle32x4(v12, v12, 2, 2, 6, 6)), v_shuffle32x4(v12, v12, 3, 3, 7, 7))) + v6;
    v17 = v7 - v5;
    v18 = as_f32(as_u32(v17) & 0x7fffffff);
    if (0.01f > v18) {
        if (v15 > v5 && v5 > v15 - 0.01f) {
            v19 = a4->f0x8_32;
            a1->f0x4_64 = v_shuffle32x4((uint128_t)a4->f0x0_32 ^ 0x80000000, (uint128_t)a4->f0x4_32 ^ 0x80000000, 0, 4, 1, 5);
            a1->f0xc_32 = v19 ^ 0x80000000;
            a1->f0x0_32 = 1;
        }
        if (v5 > v16 && v16 + 0.01f > v5) {
            v20 = a4->f0x4_32;
            v21 = a4->f0x8_32;
            a1->f0x4_32 = a4->f0x0_32;
            a1->f0x8_32 = v20;
            a1->f0xc_32 = v21;
            a1->f0x0_32 = 1;
        }
        if (1e-8f > v18) {
            if (v15 > v5 || v5 > v16) {
                return 0;
            }
            return 1;
        }
    }
    v22 = v16 - v5;
    v23 = a4->f0x0_32;
    v24 = v15 - v5;
    v25 = a4->f0x4_32;
    v26 = a4->f0x8_32;
    v27 = 1.0f / v17;
    if (!(v17 > 0.0f)) {
        v28 = as_u32(v22);
        v22 = v24;
        v24 = as_f32(v28);
    } else {
        v23 = v23 ^ 0x80000000;
        v25 = v25 ^ 0x80000000;
        v26 = v26 ^ 0x80000000;
    }
    v29 = v27 * v24;
    v30 = v27 * v22;
    if (v29 > *(float_u *)v4) {
        *(float_u *)v4 = v29;
        v3->f0x0_64 = v_shuffle32x4(v23, v25, 0, 4, 1, 5);
        v3->f0x8_32 = v26;
    }
    if (*(float_u *)v2 > v30) {
        *(float_u *)v2 = v30;
        v1->f0x0_32 = (uint32_t)v23 ^ 0x80000000;
        v1->f0x4_32 = (uint32_t)v25 ^ 0x80000000;
        v1->f0x8_32 = v26 ^ 0x80000000;
    }
    v31 = *(float_u *)v2;
    if (*(float_u *)v4 > v31) {
        return 0;
    }
    return (uint32_t)!(0.0f > v31);
}
