/* sub_14176b250 @ 0x14176b250
 * 349 bytes, 7 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14176b250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b250_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14176b250_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b250_1) == 12, "");

struct s_14176b250_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b250_0) == 12, "");

struct s_14176b250_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b250_2) == 16, "");

struct s_14176b250_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b250_32) == 12, "");

// 0x14176b250 sub_14176b250 (349 bytes)
// likely: that there is no result (heuristic)
void sub_14176b250(struct s_14176b250_0 *a1, struct s_14176b250_1 *a2, struct s_14176b250_2 *a3, void *a4, uint64_t a5)
{
    struct s_14176b250_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15;
    double v12;

    v1 = (struct s_14176b250_32 *)a5;
    v2 = a2->f0x4_f32 - a1->f0x4_f32;
    v3 = a2->f0x8_f32 - a1->f0x8_f32;
    v4 = a1->f0x0_f32;
    v5 = a2->f0x0_f32 - v4;
    v6 = f32_sqrt(v5 * v5 + v2 * v2 + v3 * v3);
    if (f32_lessgreater(v6, 0.0f)) {
        v7 = 1.0f / v6;
        v5 = v5 * v7;
        v2 = v2 * v7;
        v3 = v3 * v7;
    }
    v8 = a3->f0x4_f32;
    v9 = a3->f0x0_f32;
    v10 = a3->f0x8_f32;
    v11 = v9 * v5 + v8 * v2 + v10 * v3;
    v12 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v11)));
    if (!(v12 > -1e-7) || v12 >= 1e-7) {
        v13 = as_f32((uint32_t)((uint128_t)as_u32((v8 * a1->f0x4_f32 + v9 * v4 + v10 * a1->f0x8_f32 + a3->f0xc_f32) / v11) ^ u128(0x8000000080000000, 0x8000000080000000)));
        *(float_u *)a4 = v13;
        v14 = v5 * v13 + a1->f0x0_f32;
        v15 = v3 * v13 + a1->f0x8_f32;
        v1->f0x4_f32 = v13 * v2 + a1->f0x4_f32;
        v1->f0x0_f32 = v14;
        v1->f0x8_f32 = v15;
    } else {
        v1->f0x0_f32 = v4;
        v1->f0x4_32 = a1->f0x4_32;
        v1->f0x8_32 = a1->f0x8_32;
    }
    return;
}
