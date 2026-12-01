/* sub_1410ded60 @ 0x1410ded60
 * 40 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ded77 sub_1410dc8a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410ded60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ded60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ded60_0) == 14, "");

// 0x1410ded60 sub_1410ded60 (40 bytes)
// likely: that there is no result (heuristic)
void sub_1410ded60(struct s_1410ded60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    sub_1410dc8a0(a2, a1->f0x0_64, a5, a4);
    a1->f0xc_16 = 1;
    return;
}
