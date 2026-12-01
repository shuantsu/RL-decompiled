/* sub_141048700 @ 0x141048700
 * 25 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141048700(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141048620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141048700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[44];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048700_0) == 104, "");

// 0x141048700 sub_141048700 (25 bytes)
// likely: the result (heuristic)
float sub_141048700(struct s_141048700_0 *a1)
{
    return (float)(int64_t)(uint64_t)a1->f0x34_32 * 1.5258789e-5f / a1->f0x64_f32;
}
