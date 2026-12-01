/* sub_141494520 @ 0x141494520
 * 59 bytes, 4 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141494520(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141494520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[322];
    uint16_t f0x142_16;
    uint8_t _pad_0x144[7];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494520_0) == 332, "");

// 0x141494520 sub_141494520 (59 bytes)
// likely: the result (heuristic)
int64_t sub_141494520(struct s_141494520_0 *a1, float a2)
{
    int64_t v1;

    if (f32_unordered(a2, 1.0f) || f32_lessgreater(a2, 1.0f)) {
        a1->f0x14b_8 = a1->f0x14b_8 | 4;
        v1 = f32_to_i64_trunc(a2 * 20.0f);
        a1->f0x142_16 = v1;
        return v1;
    }
    a1->f0x14b_8 = a1->f0x14b_8 & 0xfb;
    a1->f0x142_16 = 20;
    return 20;
}
