/* sub_141420360 @ 0x141420360
 * 24 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141420360(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141420360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[940];
    union { uint32_t f0x3ac_32; float f0x3ac_f32; };
    uint8_t f0x3b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420360_0) == 945, "");

// 0x141420360 sub_141420360 (24 bytes)
// likely: the result (heuristic)
int8_t sub_141420360(struct s_141420360_0 *a1, float a2)
{
    bool v1;

    a1->f0x3ac_f32 = a2;
    v1 = a2 > 0.0f;
    a1->f0x3b0_8 = v1;
    return v1;
}
