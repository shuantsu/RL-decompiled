/* sub_1409c91c0 @ 0x1409c91c0
 * 135 bytes, 20 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1409c91c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c91c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c91c0_0) == 36, "");

struct s_1409c91c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c91c0_1) == 36, "");

// 0x1409c91c0 sub_1409c91c0 (135 bytes)
// likely: the result (heuristic)
int32_t sub_1409c91c0(struct s_1409c91c0_0 *a1, struct s_1409c91c0_1 *a2)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = a1->f0x0_32 & 1;
    if ((a2->f0x0_32 & 1) != v1) {
        return 0;
    }
    if (v1 == 0) {
        return 1;
    }
    v2 = a2->f0x4_f32;
    v3 = a1->f0x4_f32;
    if (f32_unordered(v2, v3) || f32_lessgreater(v2, v3)) {
        return 0;
    }
    v4 = a2->f0x8_f32;
    v5 = a1->f0x8_f32;
    if (f32_unordered(v4, v5) || f32_lessgreater(v4, v5)) {
        return 0;
    }
    v6 = a2->f0xc_f32;
    v7 = a1->f0xc_f32;
    if (f32_unordered(v6, v7) || f32_lessgreater(v6, v7)) {
        return 0;
    }
    v8 = a2->f0x10_f32;
    v9 = a1->f0x10_f32;
    if (f32_unordered(v8, v9) || f32_lessgreater(v8, v9)) {
        return 0;
    }
    v10 = a2->f0x14_f32;
    v11 = a1->f0x14_f32;
    if (f32_unordered(v10, v11) || f32_lessgreater(v10, v11)) {
        return 0;
    }
    v12 = a2->f0x18_f32;
    v13 = a1->f0x18_f32;
    if (f32_unordered(v12, v13) || f32_lessgreater(v12, v13)) {
        return 0;
    }
    v14 = a2->f0x1c_f32;
    v15 = a1->f0x1c_f32;
    if (f32_unordered(v14, v15) || f32_lessgreater(v14, v15)) {
        return 0;
    }
    v16 = a2->f0x20_f32;
    v17 = a1->f0x20_f32;
    if (f32_unordered(v16, v17) || f32_lessgreater(v16, v17)) {
        return 0;
    }
    return 1;
}
