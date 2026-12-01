/* sub_14103b860 @ 0x14103b860
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103b86e sub_14103b880
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14103b860(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103b860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b860_0) == 325, "");

// 0x14103b860 sub_14103b860 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14103b860(struct s_14103b860_0 *a1)
{
    sub_14103b880(a1, 1);
    a1->f0x144_8 = a1->f0x144_8 & 0xfc;
    return;
}
