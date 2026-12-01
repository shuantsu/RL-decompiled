/* sub_140960ca0 @ 0x140960ca0
 * 45 bytes, 1 blocks, 8 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140960ca0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140960ca0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960ca0_0) == 24, "");

// 0x140960ca0 sub_140960ca0 (45 bytes)
// likely: the result (heuristic)
struct s_140960ca0_0 *sub_140960ca0(struct s_140960ca0_0 *a1)
{
    a1->f0x0_32 = 0x7f7fffff;
    a1->f0x4_32 = 0x7f7fffff;
    a1->f0x8_32 = 0x7f7fffff;
    a1->f0xc_32 = 0xff7fffff;
    a1->f0x10_32 = 0xff7fffff;
    a1->f0x14_32 = 0xff7fffff;
    return a1;
}
