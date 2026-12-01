/* sub_140d9aff0 @ 0x140d9aff0
 * 13 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140d9aff0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9aff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9aff0_0) == 100, "");

// 0x140d9aff0 sub_140d9aff0 (13 bytes)
// likely: the result (heuristic)
float sub_140d9aff0(struct s_140d9aff0_0 *a1, float a2, float a3)
{
    return a2 * a3 / a1->f0x60_f32;
}
