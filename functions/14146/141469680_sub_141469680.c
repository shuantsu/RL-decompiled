/* sub_141469680 @ 0x141469680
 * 101 bytes, 16 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141469680(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141469680_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469680_1) == 36, "");

struct s_141469680_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469680_0) == 36, "");

// 0x141469680 sub_141469680 (101 bytes)
// likely: the result (heuristic)
int8_t sub_141469680(struct s_141469680_0 *a1, struct s_141469680_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    if (a1->f0x0_32 != a2->f0x0_32) {
        return 0;
    }
    v1 = a1->f0x8_f32;
    v2 = a2->f0x8_f32;
    if (f32_unordered(v1, v2) || f32_lessgreater(v1, v2)) {
        return 0;
    }
    v3 = a1->f0xc_f32;
    v4 = a2->f0xc_f32;
    if (f32_unordered(v3, v4) || f32_lessgreater(v3, v4)) {
        return 0;
    }
    if (a1->f0x4_32 != a2->f0x4_32) {
        return 0;
    }
    v5 = a1->f0x10_f32;
    v6 = a2->f0x10_f32;
    if (f32_unordered(v5, v6) || f32_lessgreater(v5, v6)) {
        return 0;
    }
    v7 = a1->f0x14_f32;
    v8 = a2->f0x14_f32;
    if (f32_unordered(v7, v8) || f32_lessgreater(v7, v8)) {
        return 0;
    }
    v9 = a1->f0x18_f32;
    v10 = a2->f0x18_f32;
    if (!f32_unordered(v9, v10) && !f32_lessgreater(v9, v10)) {
        if (a1->f0x1c_32 == a2->f0x1c_32) {
            if (a1->f0x20_32 == a2->f0x20_32) {
                return 1;
            }
        }
    }
    return 0;
}
