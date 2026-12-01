/* sub_1408be7b0 @ 0x1408be7b0
 * 34 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1408be7b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408be7b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408be7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[47];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408be7b0_0) == 220, "");

// 0x1408be7b0 sub_1408be7b0 (34 bytes)
// likely: the result (heuristic)
float sub_1408be7b0(struct s_1408be7b0_0 *a1)
{
    float v1;

    v1 = a1->f0xd8_f32;
    if ((a1->f0xa8_8 & 0x10) == 0) {
        return v1;
    }
    return 1.0f - v1;
}
