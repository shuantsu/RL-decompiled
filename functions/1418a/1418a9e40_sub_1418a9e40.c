/* sub_1418a9e40 @ 0x1418a9e40
 * 28 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1418a9e40(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a9e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1976];
    union { uint32_t f0x7b8_32; float f0x7b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9e40_0) == 1980, "");

// 0x1418a9e40 sub_1418a9e40 (28 bytes)
// likely: the result (heuristic)
float sub_1418a9e40(struct s_1418a9e40_0 *a1, void *a2, float a3)
{
    if (!(a3 > 0.0f)) {
        *(uint32_u *)a2 = 0;
        return 0.0f;
    }
    *(float_u *)a2 = a3 + a1->f0x7b8_f32;
    return 0.0f;
}
