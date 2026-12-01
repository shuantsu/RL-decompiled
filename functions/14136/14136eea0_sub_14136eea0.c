/* sub_14136eea0 @ 0x14136eea0
 * 38 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136eeae sub_14136ef50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14136eea0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136eea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[184];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136eea0_0) == 272, "");

// 0x14136eea0 sub_14136eea0 (38 bytes)
// likely: the result (heuristic)
int32_t sub_14136eea0(struct s_14136eea0_0 *a1)
{
    sub_14136ef50(a1, 2);
    a1->f0x48_64 = 0;
    a1->f0x108_64 = 0;
    return 0;
}
