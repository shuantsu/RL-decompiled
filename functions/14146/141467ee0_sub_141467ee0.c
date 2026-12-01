/* sub_141467ee0 @ 0x141467ee0
 * 141 bytes, 15 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141467f1f sub_141469680
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141467ee0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141467ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467ee0_0) == 77, "");

struct class_142010640; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_8 */

// 0x141467ee0 sub_141467ee0 (141 bytes)
// likely: the result (heuristic)
int8_t sub_141467ee0(struct s_141467ee0_0 *a1, struct class_142010640 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a1->f0x10_f32;
    v2 = a2->f0x10_f32;
    if (f32_unordered(v1, v2) || f32_lessgreater(v1, v2)) {
        return 0;
    }
    v3 = a1->f0x14_f32;
    v4 = a2->f0x14_f32;
    if (f32_unordered(v3, v4) || f32_lessgreater(v3, v4)) {
        return 0;
    }
    v5 = a1->f0x18_f32;
    v6 = a2->f0x18_f32;
    if (f32_unordered(v5, v6) || f32_lessgreater(v5, v6)) {
        return 0;
    }
    if ((uint8_t)sub_141469680((void *)a1 + 28, (void *)a2 + 28) == 0) {
        return 0;
    }
    if (a1->f0x40_32 != a2->f0x40_32) {
        return 0;
    }
    if (a1->f0x4c_8 != a2->f0x4c_8) {
        return 0;
    }
    v7 = a1->f0x44_f32;
    v8 = a2->f0x44_f32;
    if (!f32_unordered(v7, v8) && !f32_lessgreater(v7, v8)) {
        v9 = a1->f0x48_f32;
        v10 = a2->f0x48_f32;
        if (!f32_unordered(v9, v10) && !f32_lessgreater(v9, v10)) {
            return 1;
        }
    }
    return 0;
}
