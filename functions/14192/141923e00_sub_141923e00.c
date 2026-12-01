/* sub_141923e00 @ 0x141923e00
 * 249 bytes, 4 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141923e00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141923e00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923e00_1) == 16, "");

struct s_141923e00_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923e00_0) == 24, "");

struct s_141923e00_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923e00_2) == 12, "");

// 0x141923e00 sub_141923e00 (249 bytes)
// likely: the result (heuristic)
int32_t sub_141923e00(struct s_141923e00_0 *a1, struct s_141923e00_1 *a2, struct s_141923e00_2 *a3)
{
    float v1, v2, v3, v4, v6;
    double v5;

    v1 = a2->f0x4_f32;
    v2 = a1->f0x0_f32;
    v3 = a2->f0x8_f32;
    v4 = v2 * a2->f0x0_f32 + v1 * a1->f0x4_f32 + v3 * a1->f0xc_f32;
    v5 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v4)));
    if (!(v5 > -1e-7) || v5 >= 1e-7) {
        v6 = 1.0f / v4;
        a3->f0x0_f32 = (v1 * a1->f0x8_f32 - v2 * a2->f0xc_f32 + v3 * a1->f0x10_f32) * v6;
        a3->f0x4_f32 = (a2->f0x8_f32 * a1->f0x14_f32 - (a2->f0x0_f32 * a1->f0x8_f32 + a2->f0xc_f32 * a1->f0x4_f32)) * v6;
        a3->f0x8_f32 = (as_f32(as_u32(a2->f0xc_f32 * a1->f0xc_f32) ^ 0x80000000) - a2->f0x0_f32 * a1->f0x10_f32 - a1->f0x14_f32 * a2->f0x4_f32) * v6;
        return 1;
    }
    return 0;
}
