/* sub_141757b10 @ 0x141757b10
 * 199 bytes, 18 blocks, 52 instructions; found by GapScan (Low confidence); state ok
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141757b10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141757b10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757b10_1) == 64, "");

struct s_141757b10_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757b10_0) == 64, "");

// 0x141757b10 sub_141757b10 (199 bytes)
// likely: the result (heuristic)
int32_t sub_141757b10(struct s_141757b10_0 *a1, struct s_141757b10_1 *a2)
{
    if (f32_lessgreater(a2->f0x0_f32, a1->f0x0_f32)) {
        return 0;
    }
    if (f32_lessgreater(a2->f0x4_f32, a1->f0x4_f32)) {
        return 0;
    }
    if (f32_lessgreater(a2->f0x8_f32, a1->f0x8_f32)) {
        return 0;
    }
    if (f32_lessgreater(a2->f0xc_f32, a1->f0xc_f32)) {
        return 0;
    }
    if (f32_lessgreater(a2->f0x10_f32, a1->f0x10_f32)) {
        return 0;
    }
    if (f32_lessgreater(a2->f0x14_f32, a1->f0x14_f32)) {
        return 0;
    }
    if (f32_lessgreater(a2->f0x18_f32, a1->f0x18_f32)) {
        return 0;
    }
    if (f32_lessgreater(a2->f0x1c_f32, a1->f0x1c_f32)) {
        return 0;
    }
    if (f32_lessgreater(a2->f0x20_f32, a1->f0x20_f32)) {
        return 0;
    }
    if (f32_lessgreater(a2->f0x24_f32, a1->f0x24_f32)) {
        return 0;
    }
    if (f32_lessgreater(a2->f0x28_f32, a1->f0x28_f32)) {
        return 0;
    }
    if (f32_lessgreater(a2->f0x2c_f32, a1->f0x2c_f32)) {
        return 0;
    }
    if (f32_lessgreater(a2->f0x30_f32, a1->f0x30_f32)) {
        return 0;
    }
    if (!f32_lessgreater(a2->f0x34_f32, a1->f0x34_f32)) {
        if (!f32_lessgreater(a2->f0x38_f32, a1->f0x38_f32)) {
            if (!f32_lessgreater(a2->f0x3c_f32, a1->f0x3c_f32)) {
                return 1;
            }
        }
    }
    return 0;
}
