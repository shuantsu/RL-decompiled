/* sub_1418662d0 @ 0x1418662d0
 * 40 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418662df (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418662d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418662d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418662d0_0) == 72, "");

// 0x1418662d0 sub_1418662d0 (40 bytes)
// likely: that there is no result (heuristic)
void sub_1418662d0(struct s_1418662d0_0 *a1, void *a2)
{
    if ((uint8_t)VCALL(a2, 2)(a2) /* likely */ == 0) {
        a1->f0x44_32 = a1->f0x44_32 - 1;
        return;
    }
    a1->f0x44_32 = a1->f0x44_32 + 1;
    return;
}
