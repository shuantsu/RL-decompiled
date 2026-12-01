/* sub_1400fcc30 @ 0x1400fcc30
 * 77 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fcc42 sub_1400d6db0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400fcc30(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fcc30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fcc30_0) == 90, "");

// 0x1400fcc30 sub_1400fcc30 (77 bytes)
// likely: the result (heuristic)
struct s_1400fcc30_0 *sub_1400fcc30(struct s_1400fcc30_0 *a1, uint64_t a2, uint8_t a3)
{
    sub_1400d6db0(a1, 0);
    *(uint64_u *)a1 = 0x1420065b0;
    *(uint64_u *)((void *)a1 + 8) = 0x142006720;
    a1->f0x50_64 = a2;
    a1->f0x58_8 = a3;
    a1->f0x59_8 = 0;
    return a1;
}
