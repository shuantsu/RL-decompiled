/* sub_140a6a760 @ 0x140a6a760
 * 243 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140a6a760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a6a760_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a6a760_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6a760_2) == 12, "");

struct s_140a6a760_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6a760_1) == 16, "");

struct s_140a6a760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    union { uint32_t f0x2c0_32; float f0x2c0_f32; };
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    union { uint32_t f0x2e0_32; float f0x2e0_f32; };
    union { uint32_t f0x2e4_32; float f0x2e4_f32; };
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
    union { uint32_t f0x2ec_32; float f0x2ec_f32; };
    union { uint32_t f0x2f0_32; float f0x2f0_f32; };
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
    union { uint32_t f0x2f8_32; float f0x2f8_f32; };
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6a760_0) == 768, "");

// 0x140a6a760 sub_140a6a760 (243 bytes)
// likely: the result (heuristic)
struct s_140a6a760_1 *sub_140a6a760(struct s_140a6a760_0 *a1, struct s_140a6a760_1 *a2, struct s_140a6a760_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a3->f0x0_f32;
    v2 = a3->f0x8_f32;
    v3 = a3->f0x4_f32;
    v4 = v1 * a1->f0x2cc_f32;
    v5 = v1 * a1->f0x2c8_f32;
    v6 = v2 * a1->f0x2ec_f32;
    v7 = v2 * a1->f0x2e8_f32;
    v8 = v3 * a1->f0x2d4_f32 + v1 * a1->f0x2c4_f32 + v2 * a1->f0x2e4_f32 + a1->f0x2f4_f32;
    a2->f0x0_f32 = v3 * a1->f0x2d0_f32 + v1 * a1->f0x2c0_f32 + v2 * a1->f0x2e0_f32 + a1->f0x2f0_f32;
    v9 = v3 * a1->f0x2d8_f32;
    v10 = v3 * a1->f0x2dc_f32 + v4;
    a2->f0x4_f32 = v8;
    v11 = v9 + v5 + v7 + a1->f0x2f8_f32;
    a2->f0xc_f32 = v10 + v6 + a1->f0x2fc_f32;
    a2->f0x8_f32 = v11;
    return a2;
}
