/* sub_14176b3c0 @ 0x14176b3c0
 * 173 bytes, 4 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14176b3c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b3c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14176b3c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b3c0_1) == 16, "");

struct s_14176b3c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b3c0_0) == 24, "");

struct s_14176b3c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b3c0_3) == 12, "");

// 0x14176b3c0 sub_14176b3c0 (173 bytes)
// likely: the result (heuristic)
int8_t sub_14176b3c0(struct s_14176b3c0_0 *a1, struct s_14176b3c0_1 *a2, void *a3, struct s_14176b3c0_3 *a4)
{
    float v1, v2, v3, v4, v6, v7, v8;
    double v5;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x8_f32;
    v4 = v1 * a1->f0x10_f32 + v2 * a1->f0xc_f32 + v3 * a1->f0x14_f32;
    v5 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v4)));
    if (!(v5 > -1e-7) || v5 >= 1e-7) {
        v6 = as_f32((uint32_t)((uint128_t)as_u32((v1 * a1->f0x4_f32 + v2 * a1->f0x0_f32 + v3 * a1->f0x8_f32 + a2->f0xc_f32) / v4) ^ u128(0x8000000080000000, 0x8000000080000000)));
        *(float_u *)a3 = v6;
        v7 = v6 * a1->f0x10_f32 + a1->f0x4_f32;
        v8 = v6 * a1->f0x14_f32 + a1->f0x8_f32;
        a4->f0x0_f32 = v6 * a1->f0xc_f32 + a1->f0x0_f32;
        a4->f0x4_f32 = v7;
        a4->f0x8_f32 = v8;
        return 1;
    }
    return 0;
}
