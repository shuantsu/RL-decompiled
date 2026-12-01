/* sub_1402c5800 @ 0x1402c5800
 * 95 bytes, 4 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1402c5800(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c5800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[28];
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5800_0) == 432, "");

struct s_1402c5800_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5800_1) == 12, "");

// 0x1402c5800 sub_1402c5800 (95 bytes)
// likely: the result (heuristic)
uint128_t sub_1402c5800(struct s_1402c5800_0 *a1, struct s_1402c5800_1 *a2)
{
    float v1, v2, v3, v4;
    uint128_t v5;

    v1 = a1->f0x180_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v2 = 1.0f / v1;
        v3 = v2 * a2->f0x4_f32;
        v4 = v2 * a2->f0x8_f32;
        a1->f0x1a0_f32 = v2 * a2->f0x0_f32;
        a1->f0x1a4_f32 = v3;
        a1->f0x1a8_f32 = v4;
        a1->f0x1ac_32 = 0;
    }
    v5 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 432) = v5;
    return v5;
}
