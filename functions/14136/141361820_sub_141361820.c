/* sub_141361820 @ 0x141361820
 * 108 bytes, 18 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141361820(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141361820_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141361820_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141361820_0) == 32, "");

struct s_141361820_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141361820_1) == 32, "");

// 0x141361820 sub_141361820 (108 bytes)
// likely: the result (heuristic)
int8_t sub_141361820(struct s_141361820_0 *a1, struct s_141361820_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = a1->f0x0_f32;
    v2 = a2->f0x0_f32;
    if (f32_unordered(v1, v2) || f32_lessgreater(v1, v2)) {
        return 0;
    }
    v3 = a1->f0x4_f32;
    v4 = a2->f0x4_f32;
    if (f32_unordered(v3, v4) || f32_lessgreater(v3, v4)) {
        return 0;
    }
    v5 = a1->f0x8_f32;
    v6 = a2->f0x8_f32;
    if (f32_unordered(v5, v6) || f32_lessgreater(v5, v6)) {
        return 0;
    }
    v7 = a1->f0xc_f32;
    v8 = a2->f0xc_f32;
    if (f32_unordered(v7, v8) || f32_lessgreater(v7, v8)) {
        return 0;
    }
    v9 = a1->f0x10_f32;
    v10 = a2->f0x10_f32;
    if (f32_unordered(v9, v10) || f32_lessgreater(v9, v10)) {
        return 0;
    }
    v11 = a1->f0x14_f32;
    v12 = a2->f0x14_f32;
    if (f32_unordered(v11, v12) || f32_lessgreater(v11, v12)) {
        return 0;
    }
    v13 = a1->f0x18_f32;
    v14 = a2->f0x18_f32;
    if (!f32_unordered(v13, v14) && !f32_lessgreater(v13, v14)) {
        v15 = a1->f0x1c_f32;
        v16 = a2->f0x1c_f32;
        if (!f32_unordered(v15, v16) && !f32_lessgreater(v15, v16)) {
            return 1;
        }
    }
    return 0;
}
