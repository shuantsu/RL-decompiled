/* sub_140c69e10 @ 0x140c69e10
 * 114 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c69e2b class_141dfa818::class_141dfa818 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c69e10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c69e10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[712];
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
    uint64_t f0x2e8_64;
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint64_t f0x2f8_64;
    uint64_t f0x300_64;
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69e10_0) == 780, "");

// 0x140c69e10 sub_140c69e10 (114 bytes)
// likely: the result (heuristic)
struct s_140c69e10_0 *sub_140c69e10(struct s_140c69e10_0 *a1)
{
    a1->f0x0_64 = 0;
    class_141dfa818__ctor_3((struct class_141dfa818 *)((uint64_t)a1 + 16));
    a1->f0x2d0_64 = 0;
    a1->f0x2d8_64 = 0;
    a1->f0x2e0_64 = 0;
    a1->f0x2e8_64 = 0;
    a1->f0x2f4_32 = 1;
    a1->f0x2f0_32 = 1;
    a1->f0x300_64 = 0;
    a1->f0x2f8_64 = 0;
    a1->f0x308_32 = 0;
    return a1;
}
