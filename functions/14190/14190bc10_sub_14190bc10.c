/* sub_14190bc10 @ 0x14190bc10
 * 89 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190bc31 sub_14190f880
 *   0x14190bc39 sub_141910400
 *   0x14190bc40 sub_141910680
 *   0x14190bc4b sub_141911400
 *   0x14190bc59 sub_141912190
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14190bc10(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190bc10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1356];
    uint64_t f0x558_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190bc10_0) == 1376, "");

// 0x14190bc10 sub_14190bc10 (89 bytes)
// likely: that there is no result (heuristic)
void sub_14190bc10(struct s_14190bc10_0 *a1, uint128_t a2)
{
    if (a1->f0x558_64 != 0) {
        return;
    }
    if (a1->f0x8_32 != 1) {
        sub_141910680(a1);
    } else {
        sub_14190f880(a1);
        sub_141910400(a1);
    }
    sub_141911400(a1, a2);
    sub_141912190(a1, a2);
    return;
}
