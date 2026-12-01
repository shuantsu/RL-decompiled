/* sub_14044d210 @ 0x14044d210
 * 115 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044d222 sub_140446820
 *   0x14044d26b sub_1403e3010
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14044d210(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044d210_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[28];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044d210_16) == 133, "");

// 0x14044d210 sub_14044d210 (115 bytes)
// likely: the result (heuristic)
struct s_14044d210_16 *sub_14044d210(uint64_t a1, uint64_t a2)
{
    struct s_14044d210_16 *v1;

    v1 = (struct s_14044d210_16 *)sub_140446820();
    v1->f0x60_64 = a2;
    v1->f0x84_8 = 0;
    sub_1403e3010(a2, (void *)v1 + 104, (void *)v1 + 108, (void *)v1 + 112, (void *)v1 + 120, (void *)v1 + 124, (void *)v1 + 128, (void *)v1 + 116);
    return v1;
}
