/* sub_140388e20 @ 0x140388e20
 * 262 bytes, 5 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140388e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140388e20_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388e20_2) == 16, "");

struct s_140388e20_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388e20_0) == 12, "");

struct s_140388e20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388e20_1) == 12, "");

struct s_140388e20_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388e20_3) == 12, "");

// 0x140388e20 sub_140388e20 (262 bytes)
// likely: the result (heuristic)
uint128_t sub_140388e20(struct s_140388e20_0 *a1, struct s_140388e20_1 *a2, struct s_140388e20_2 *a3, struct s_140388e20_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t v11;

    v1 = a3->f0x0_f32;
    v2 = a3->f0x4_f32;
    v3 = a3->f0x8_f32;
    v4 = v1 * a1->f0x0_f32;
    v5 = a2->f0x0_f32 - a1->f0x0_f32;
    v6 = a1->f0x4_f32;
    v7 = a2->f0x4_f32 - v6;
    v8 = a1->f0x8_f32;
    v9 = a2->f0x8_f32 - v8;
    v10 = (a3->f0xc_f32 - (v2 * v6 + v4 + v3 * v8)) / (v2 * v7 + v1 * v5 + v3 * v9);
    if (!(v10 > -0.0001f)) {
        v11 = (uint128_t)as_u32(v4);
    } else {
        if (1.0001f > v10) {
            a4->f0x0_f32 = v5 * v10 + a1->f0x0_f32;
            a4->f0x4_f32 = v7 * v10 + v6;
            a4->f0x8_f32 = v9 * v10 + v8;
            return 0x3f800347;
        }
        v11 = 0x3f800347;
    }
    return v11;
}
