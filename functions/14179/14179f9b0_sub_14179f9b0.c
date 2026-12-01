/* sub_14179f9b0 @ 0x14179f9b0
 * 86 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179f9c0 sub_141747170
 *   0x14179f9cf (indirect)
 *   0x14179f9e2 sub_141747170
 *   0x14179f9f1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14179f9b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14179f9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f9b0_0) == 40, "");

// 0x14179f9b0 sub_14179f9b0 (86 bytes)
// likely: the result (heuristic)
struct s_14179f9b0_0 *sub_14179f9b0(struct s_14179f9b0_0 *a1)
{
    void *v1, *v2;

    if (a1->f0x20_64 != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, a1->f0x20_64) /* likely */;
        a1->f0x20_64 = 0;
    }
    if (a1->f0x18_64 != 0) {
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, a1->f0x18_64) /* likely */;
        a1->f0x18_64 = 0;
    }
    return a1;
}
