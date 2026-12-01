/* sub_140441b90 @ 0x140441b90
 * 61 bytes, 3 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1422dc4dc g_1422dc4dc read 4
 *   0x1424fef44 g_1424fef44 read 4
 * interface:
 *   signature: f32@xmm0 sub_140441b90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140441b90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140441b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441b90_0) == 20, "");

// 0x140441b90 sub_140441b90 (61 bytes)
// likely: the result (heuristic)
float sub_140441b90(struct s_140441b90_0 *a1)
{
    if (!(*(float_u *)&g_1422dc4dc >= 0.0f)) {
        return 0.0f;
    }
    return a1->f0x10_f32 - f32_min_x86((*(float_u *)&g_1424fef44 - a1->f0x8_f32) * a1->f0xc_f32, 1.0f) * a1->f0x4_f32;
}
