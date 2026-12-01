/* sub_141490f90 @ 0x141490f90
 * 92 bytes, 6 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141490f90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14148d230_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141490f90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141490f90_34 * */
    uint8_t _pad_0x8[320];
    uint64_t f0x148_64; /* struct s_141490f90_32 * */
    uint8_t _pad_0x150[8];
    uint64_t f0x158_64; /* struct s_141490f90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141490f90_0) == 352, "");

struct s_141490f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[62];
    uint16_t f0x3e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141490f90_32) == 64, "");

struct s_141490f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141490f90_33) == 44, "");

struct s_141490f90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[322];
    uint16_t f0x142_16;
    uint8_t _pad_0x144[7];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141490f90_34) == 332, "");

// 0x141490f90 sub_141490f90 (92 bytes)
// likely: the result (heuristic)
float sub_141490f90(struct s_141490f90_0 *a1)
{
    float v1, v3;
    uint128_t v2;
    uint32_t v4;
    struct s_141490f90_34 *v5;

    v1 = *(float_u *)(a1->f0x158_64 + 40);
    v2 = v_sitof32x4((uint128_t)*(uint16_u *)(a1->f0x148_64 + 62));
    v3 = as_f32((uint32_t)v2) * 0.05f;
    if (f32_unordered(v1, 1.0f) || f32_lessgreater(v1, 1.0f)) {
        v4 = as_u32(v3 * v1);
    } else {
        v4 = as_u32(v3);
    }
    v5 = (struct s_141490f90_34 *)a1->f0x0_64;
    if ((v5->f0x14b_8 & 4) != 0) {
        v4 = as_u32(as_f32(v4) * (as_f32((uint32_t)v_sitof32x4((uint128_t)v5->f0x142_16)) * 0.05f));
    }
    return as_f32(v4);
}
