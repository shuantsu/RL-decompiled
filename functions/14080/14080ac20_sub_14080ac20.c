/* sub_14080ac20 @ 0x14080ac20
 * 63 bytes, 1 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14080ac20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14080ac20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14080ac20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[756];
    union { uint32_t f0x390_32; float f0x390_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ac20_0) == 916, "");

struct s_14080ac20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ac20_1) == 12, "");

// 0x14080ac20 sub_14080ac20 (63 bytes)
// likely: the result (heuristic)
struct s_14080ac20_1 *sub_14080ac20(struct s_14080ac20_0 *a1, struct s_14080ac20_1 *a2)
{
    float v1, v2, v3;

    v1 = a1->f0x390_f32;
    v2 = v1 * 0.0f;
    a2->f0x8_f32 = v1 + a1->f0x98_f32;
    v3 = v2 + a1->f0x94_f32;
    a2->f0x0_f32 = v2 + a1->f0x90_f32;
    a2->f0x4_f32 = v3;
    return a2;
}
